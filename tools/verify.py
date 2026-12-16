#!/usr/bin/env python3
"""
Pixel-diff verification harness for TurShow renderer output.

Usage:
  verify.py render.png refs/<NAME>.png
  verify.py --all outdir/ [--refs DIR]
  verify.py --sheet out.png render.png refs/<NAME>.png
"""

import sys
import os
import json
import argparse
from pathlib import Path

try:
    from PIL import Image
    HAVE_PILLOW = True
except ImportError:
    HAVE_PILLOW = False
    import zlib
    import struct


def load_png_pillow(path):
    """Load PNG using Pillow."""
    img = Image.open(path)
    img.load()
    if img.mode == 'P':
        img = img.convert('RGB')
    if img.mode != 'RGBA':
        img = img.convert('RGBA')
    return img


def load_png_manual(path):
    """Load PNG manually using zlib (fallback if Pillow not available)."""
    with open(path, 'rb') as f:
        data = f.read()
    
    # Verify PNG signature
    if data[:8] != b'\x89PNG\r\n\x1a\n':
        raise ValueError(f"Not a valid PNG: {path}")
    
    # Parse chunks
    pos = 8
    width = height = None
    bit_depth = color_type = None
    idat_data = b''
    
    while pos < len(data):
        length = struct.unpack('>I', data[pos:pos+4])[0]
        chunk_type = data[pos+4:pos+8]
        chunk_data = data[pos+8:pos+8+length]
        crc = data[pos+8+length:pos+12+length]
        pos += 12 + length
        
        if chunk_type == b'IHDR':
            width, height, bit_depth, color_type, _, _, _ = struct.unpack('>IIBBBBB', chunk_data[:13])
        elif chunk_type == b'IDAT':
            idat_data += chunk_data
        elif chunk_type == b'IEND':
            break
    
    if width is None or height is None:
        raise ValueError(f"Missing IHDR in PNG: {path}")
    
    # Decompress IDAT
    decompressed = zlib.decompress(idat_data)
    
    # Parse scanlines (simple case: no filtering, RGB/RGBA)
    bytes_per_pixel = 4 if color_type == 6 else 3
    stride = width * bytes_per_pixel + 1  # +1 for filter byte
    
    if len(decompressed) != height * stride:
        raise ValueError(f"Unexpected IDAT size: {len(decompressed)} vs {height * stride}")
    
    # Create RGBA image
    img_data = bytearray(width * height * 4)
    for y in range(height):
        line = decompressed[y * stride:(y + 1) * stride]
        filter_type = line[0]
        if filter_type != 0:
            raise ValueError(f"Unsupported filter type {filter_type} in {path}")
        pixels = line[1:]
        for x in range(width):
            i = (y * width + x) * 4
            p = x * bytes_per_pixel
            if color_type == 6:  # RGBA
                img_data[i:i+4] = pixels[p:p+4]
            elif color_type == 2:  # RGB
                img_data[i:i+3] = pixels[p:p+3]
                img_data[i+3] = 255
            else:
                raise ValueError(f"Unsupported color type {color_type}")
    
    # Create a simple image-like object
    class ManualImage:
        def __init__(self, data, width, height):
            self.data = data
            self.width = width
            self.height = height
            self.size = (width, height)
            self.mode = 'RGBA'
        
        def getpixel(self, xy):
            x, y = xy
            i = (y * self.width + x) * 4
            return tuple(self.data[i:i+4])
        
        def __getitem__(self, xy):
            return self.getpixel(xy)
    
    return ManualImage(img_data, width, height)


def load_image(path):
    """Load image using Pillow if available, otherwise manual PNG."""
    if HAVE_PILLOW:
        return load_png_pillow(path)
    else:
        return load_png_manual(path)


def compare_images(img1, img2):
    """Compare two images, return diff stats."""
    w1, h1 = img1.size
    w2, h2 = img2.size
    size_match = (w1 == w2 and h1 == h2)
    
    # Overlap region
    w = min(w1, w2)
    h = min(h1, h2)
    
    if w == 0 or h == 0:
        return {
            'size_match': size_match,
            'identical': False,
            'pct_pixels_differ': 100.0,
            'max_channel_delta': 255,
            'overlap_width': 0,
            'overlap_height': 0,
        }
    
    # Get pixel access objects
    if HAVE_PILLOW:
        px1 = img1.load()
        px2 = img2.load()
    else:
        # Manual image object already supports __getitem__
        px1 = img1
        px2 = img2
    
    diff_pixels = 0
    max_delta = 0
    total_pixels = w * h
    
    for y in range(h):
        for x in range(w):
            p1 = px1[x, y]
            p2 = px2[x, y]
            if p1 != p2:
                diff_pixels += 1
                # Max channel delta
                for c1, c2 in zip(p1, p2):
                    delta = abs(c1 - c2)
                    if delta > max_delta:
                        max_delta = delta
    
    pct_diff = (diff_pixels / total_pixels) * 100 if total_pixels > 0 else 0
    identical = (diff_pixels == 0 and size_match)
    
    return {
        'size_match': size_match,
        'identical': identical,
        'pct_pixels_differ': round(pct_diff, 2),
        'max_channel_delta': max_delta,
        'overlap_width': w,
        'overlap_height': h,
    }


def create_contact_sheet(images, output_path):
    """Create side-by-side contact sheet."""
    if not HAVE_PILLOW:
        print("Contact sheet requires Pillow", file=sys.stderr)
        return
    
    # images is list of (render_img, ref_img) tuples
    max_w = max(max(r.width, ref.width) for r, ref in images)
    total_h = sum(max(r.height, ref.height) for r, ref in images)
    
    sheet = Image.new('RGBA', (max_w * 2, total_h), (0, 0, 0, 0))
    y = 0
    for render_img, ref_img in images:
        sheet.paste(render_img, (0, y))
        sheet.paste(ref_img, (max_w, y))
        y += max(render_img.height, ref_img.height)
    
    sheet.save(output_path)
    print(f"Contact sheet saved to {output_path}")


def main():
    parser = argparse.ArgumentParser(description='Pixel-diff verification for TurShow')
    parser.add_argument('inputs', nargs='*', help='render.png ref.png')
    parser.add_argument('--all', metavar='OUTDIR', help='Compare all refs in outdir/')
    parser.add_argument('--sheet', metavar='OUT.png', help='Create contact sheet')
    parser.add_argument('--refs', metavar='DIR',
                        default=str(Path(__file__).resolve().parent.parent / 'refs'),
                        help='Reference captures for --all (default: the repo\'s refs/)')
    args = parser.parse_args()
    
    if not HAVE_PILLOW:
        print("Warning: Pillow not installed, using manual PNG decoder", file=sys.stderr)
    
    if args.all:
        refs_dir = Path(args.refs)
        if not refs_dir.is_dir():
            print(f"Error: refs directory {refs_dir} does not exist", file=sys.stderr)
            return 2
        ref_files = sorted([f for f in refs_dir.iterdir() if f.suffix == '.png' and '_' not in f.stem])
        ref_names = [f.stem for f in ref_files]

        outdir = Path(args.all)
        if not outdir.exists():
            print(f"Error: {outdir} does not exist", file=sys.stderr)
            return 2
        
        results = []
        identical_count = 0
        total_pct = 0.0
        
        for name in ref_names:
            render_path = outdir / f"{name}.png"
            ref_path = refs_dir / f"{name}.png"
            
            if not render_path.exists():
                print(f"Warning: {render_path} not found, skipping", file=sys.stderr)
                continue
            
            try:
                render_img = load_image(render_path)
                ref_img = load_image(ref_path)
                result = compare_images(render_img, ref_img)
                result['file'] = str(render_path)
                result['ref'] = str(ref_path)
                results.append(result)
                
                print(json.dumps(result))
                
                if result['identical']:
                    identical_count += 1
                total_pct += result['pct_pixels_differ']
            except Exception as e:
                print(f"Error comparing {name}: {e}", file=sys.stderr)
                return 2
        
        if results:
            mean_pct = total_pct / len(results)
            summary = {
                'summary': True,
                'total': len(results),
                'identical': identical_count,
                'mean_pct_pixels_differ': round(mean_pct, 2),
            }
            print(json.dumps(summary))
        return 0 if identical_count == len(results) else 1
    
    if len(args.inputs) != 2:
        parser.print_help()
        return 2
    
    render_path, ref_path = args.inputs
    
    try:
        render_img = load_image(render_path)
        ref_img = load_image(ref_path)
    except Exception as e:
        print(f"Error loading images: {e}", file=sys.stderr)
        return 2
    
    result = compare_images(render_img, ref_img)
    result['file'] = render_path
    result['ref'] = ref_path
    print(json.dumps(result))
    
    if args.sheet and HAVE_PILLOW:
        create_contact_sheet([(render_img, ref_img)], args.sheet)
    
    if result['identical']:
        return 0
    else:
        return 1


if __name__ == '__main__':
    sys.exit(main())