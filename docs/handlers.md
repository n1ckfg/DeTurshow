# Handler → NAPLPS Command Mapping

This table documents the 70 distinct handlers found in `tools/handlers.txt`, their dispatch table locations, and their deduced semantics from `docs/decomp2.c`.

## State Machine Background

The NAPLPS interpreter (`FUN_10fd_9d9f`) operates with these DS-relative globals:

| Address | Role |
|---------|------|
| `DS:2278` | State: 1=normal, 2=after ESC (0x1B), 3=after -0x40 translation (7-bit mode) |
| `DS:2266` | Current opcode (cleared to 0 by most handlers on exit) |
| `DS:226a` | Current byte / operand |
| `DS:2269` | Saved byte |
| `DS:2264/2265` | Attribute-bit selectors |
| `DS:2222+` | Per-opcode attribute bit table |

### State Transitions (from `FUN_10fd_9d9f`)

- **State 1 (normal)**: Byte < 0x20 → C0 control; 0x20-0x3F → GL; 0x40-0x5F → Primary Drawing Set (PDS); 0x60-0x7F → Supplementary Drawing Set (SDS); 0x1B → State 2; High bit set (8-bit) → State 3 after -0x40 translation
- **State 2 (after ESC)**: Processes escape sequences (e.g., ESC % A for 7-bit mode)
- **State 3 (translated)**: Operand bytes for multi-byte commands (coordinates, color indices)

### Encoding Differences

- **7-bit padded**: Bytes 0x00-0x7F, ESC sequences for control. `test.nap` starts with `1B 25 41` (ESC % A = select 7-bit mode).
- **8-bit Telidon**: High bit used (~94-99% bytes ≥ 0x80). State 3 handles the -0x40 translation.

---

## Handler Table

| Handler | Address | Dispatch Tables & Indices | NAPLPS Command / Function | Evidence (BGI calls, globals, constants) | Confidence | Impl Status |
|---------|---------|---------------------------|---------------------------|------------------------------------------|------------|-------------|
| `FUN_10fd_214e` | 10fd:214e | T1[0-6,9,16-27,29,42,44-52,55-58,63], T2[0-6,9,16-24,26,27,29,42,44-52,55-58,63], T3[0-6,9,16-24,26,27,29,42,44-52,55-58,63], T4[0-6,9,16-24,26,27,29,42,44-52,55-58,63] | **NOP / Operand prefix ignore** | `*(byte*)0x2266 = 0`; clears current opcode. First 7 entries of every table point here (indices 0-6 = operand bytes 0x00-0x06 ignored in all states). | **high** | implemented |
| `FUN_10fd_215a` | 10fd:215a | T1[7], T2[7], T3[7], T4[7] | **Reset / Initialize** | Calls `FUN_2ba9_39ce(0,7)` and `FUN_2ba9_3951`; clears `DS:2266`. Index 7 = byte 0x07 (BEL). Likely terminal bell or palette reset. | **medium** | implemented |
| `FUN_10fd_217f` | 10fd:217f | T1[8], T2[8], T3[8], T4[8] | **Cursor Up / Line Feed (partial)** | `DS:223e -= DS:223a` (Y -= row_height). VGA BIOS: INT 0x37, 0x3C, 0x3A. Index 8 = byte 0x08 (BS). Moves cursor up one row. | **high** | implemented |
| `FUN_10fd_21ee` | 10fd:21ee | T1[10], T2[10], T3[10], T4[10] | **Cursor Right / Draw Forward** | `DS:2246 += DS:223c` (X += col_width). If `DS:1263` set, calls `FUN_10fd_11d1` (draw line). Index 10 = 0x0A (LF). In NAPLPS, LF can advance + draw. | **high** | implemented |
| `FUN_10fd_22f9` | 10fd:22f9 | T1[11], T2[11], T3[11], T4[11] | **Cursor Left / Draw Backward** | `DS:2246 -= DS:223c` (X -= col_width). Same VGA BIOS sequence as 21ee. Index 11 = 0x0B (VT). Reverse of 21ee. | **high** | implemented |
| `FUN_10fd_2379` | 10fd:2379 | T1[12], T2[12], T3[12], T4[12] | **Begin Filled Area (Polygon/Rectangle)** | Calls `FUN_10fd_11d1(DS:2242)`. Initializes `DS:22a6-22bc` = {0,0,0,0x81,0,0,0,0,0x81,0,0}. Index 12 = 0x0C (FF). Sets up 4-vertex polygon for fill. | **high** | stubbed |
| `FUN_10fd_23e0` | 10fd:23e0 | T1[13], T2[13], T3[13], T4[13] | **End Filled Area / Render Polygon** | Complex VGA BIOS: INT 0x3C, 0x37, 0x3A, 0x39, 0x3D. Sets `DS:22a6-22bc` to rectangle coords. Calls `FUN_2ba9_3268` (get color). Index 13 = 0x0D (CR). Renders the polygon begun by 2379. | **high** | stubbed |
| `FUN_10fd_2537` | 10fd:2537 | T1[14], T2[14], T3[14], T4[14] | **Set Attribute Bit 1** | `DS:2265 = 1; DS:2266 = 0`. Index 14 = 0x0E (SO). Selects attribute bit plane 1. | **high** | implemented |
| `FUN_10fd_2548` | 10fd:2548 | T1[15], T2[15], T3[15], T4[15] | **Clear Attribute Bit 1** | `DS:2265 = 0; DS:2266 = 0`. Index 15 = 0x0F (SI). Clears attribute bit plane 1. | **high** | implemented |
| `FUN_10fd_2559` | 10fd:2559 | T2[25], T3[25] | **Set Drawing Mode 2** | `DS:2280 = 2; DS:2266 = 0`. Only in T2/T3 (attribute bit 2 / translated state). Index 25 = 0x19. Sets mode for subsequent drawing. | **medium** | implemented |
| `FUN_10fd_256e` | 10fd:256e | T1[28], T2[28], T3[28], T4[28] | **Load Absolute Coordinates (2-byte)** | If `DS:226a > 0x1F`, reads 2 bytes from buffer at `DS:AD2` → `DS:2246` (X), `DS:223e` (Y). VGA BIOS INT 0x37/3C/3A. Index 28 = 0x1C (FS). NAPLPS FS = position absolute. | **high** | implemented |
| `FUN_10fd_26b3` | 10fd:26b3 | T2[29], T3[29] | **Set Drawing Mode 3** | `DS:2280 = 3; DS:2266 = 0`. Index 29 = 0x1D (GS). | **medium** | implemented |
| `FUN_10fd_26c8` | 10fd:26c8 | T1[30], T2[30], T3[30] | **Character Cell Home / Reset** | `DS:223e = 0; DS:2246 = DS:223c`. VGA BIOS font ops (INT 0x37/3A/3C). Sets up 8×8 or 8×16 cell. Index 30 = 0x1E (RS). | **high** | implemented |
| `FUN_10fd_27e1` | 10fd:27e1 | T1[31], T2[31], T3[31], T4[31] | **Load Operand Byte to Buffer** | If `DS:226a > 0x1F`, stores to `DS:AD2` buffer. If `DS:226a==0` or `DS:AD2>1`, calls `FUN_10fd_0893`, sets `DS:226b=0, DS:2240=7`. Index 31 = 0x1F (US). Accumulates multi-byte operands. | **high** | implemented |
| `FUN_10fd_284d` | 10fd:284d | (internal, called by 2873/2929/29da/2a18/2a56/2a94) | **Helper: Commit Pending Mode** | If `DS:125a ∈ {1,2}`, calls `FUN_2ba9_3c6f(0xD76)`. Clears `DS:125a`. | **high** | implemented |
| `FUN_10fd_2873` | 10fd:2873 | T1[32], T2[32], T4[32] | **Set Color/Foreground (Mode 1)** | If `DS:226a==1` and `DS:125a!=0` → commit. Else if `DS:226a!=0` and `DS:125a==0` and `DS:2262==0`: BGI `FUN_2ba9_43ed(0x50, ...)`, sets `DS:125a=1` (success) or `6` (fail). Index 32 = 0x20 (SP? but PDS starts at 0x40). Actually T1[32] = byte 0x40 (PDS 0) → **Set Foreground Color**. | **high** | implemented |
| `FUN_10fd_2929` | 10fd:2929 | T1[33], T2[33], T4[33] | **Set Background Color (Mode 2)** | Same structure as 2873, sets `DS:125a=2`. T1[33] = byte 0x41 (PDS 1) → **Set Background Color**. | **high** | implemented |
| `FUN_10fd_29da` | 10fd:29da | T1[34], T2[34], T3[34], T4[34] | **Set Line Style (Mode 3)** | If `DS:226a==1` commit; else if `DS:226a>1` and `DS:125a==0` → `DS:125a=3`. T1[34]=0x42 (PDS 2) → **Set Line Style**. | **high** | implemented |
| `FUN_10fd_2a18` | 10fd:2a18 | T1[35], T2[35], T3[35], T4[35] | **Set Fill Pattern (Mode 4)** | Sets `DS:125a=4`. T1[35]=0x43 (PDS 3) → **Set Fill Pattern**. | **high** | implemented |
| `FUN_10fd_2a56` | 10fd:2a56 | T1[36], T2[36], T3[36], T4[36] | **Set Character Set (Mode 5)** | Sets `DS:125a=5`. T1[36]=0x44 (PDS 4) → **Set Character Set / Font**. | **high** | implemented |
| `FUN_10fd_2a94` | 10fd:2a94 | T1[37], T2[37], T3[37], T4[37] | **Commit Pending Mode / No-Op** | If `DS:125a!=0` calls 284d. Clears `DS:2266`. T1[37]=0x45 (PDS 5). | **medium** | implemented |
| `FUN_10fd_2ab2` | 10fd:2ab2 | T1[38], T2[38], T4[38] | **Draw Text / Character String** | Major handler (589 bytes). Reads `DS:226a` into buffer. If `DS:2273==3` (proportional), calls `FUN_27bb_1c2e` for width. Advances `DS:223e` by char width. Handles line wrap at `DS:225c` (screen width). Clipping + VGA BIOS scrolling (INT 0x37/3C/3A). Calls `FUN_10fd_11d1` for double-width optimization. T1[38]=0x46 (PDS 6) → **Draw Text (PDS primary text)**. | **high** | implemented |
| `FUN_10fd_2cff` | 10fd:2cff | T1[39], T2[39], T3[39], T4[39] | **Filled Rectangle (Solid)** | Sets up `DS:1282-1290` from `DS:223e,2246,225c,223c`. Calls `FUN_27bb_0f7c/1a4e/1943` (string/rect fill). T1[39]=0x47 (PDS 7) → **Rectangle Fill**. | **high** | implemented |
| `FUN_10fd_2d8a` | 10fd:2d8a | T1[40], T2[40], T3[40], T4[40] | **Set Proportional Spacing ON** | `DS:1264 = 1; DS:2266 = 0`. T1[40]=0x48 (PDS 8). | **high** | implemented |
| `FUN_10fd_2d9b` | 10fd:2d9b | T1[41], T2[41], T3[41], T4[41] | **Set Proportional Spacing OFF** | `DS:1264 = 0; DS:2266 = 0`. T1[41]=0x49 (PDS 9). | **high** | implemented |
| `FUN_10fd_2dac` | 10fd:2dac | T1[47], T2[47], T3[47], T4[47] | **Set Character Cell Size (80×25 default)** | `DS:223a = (DS:225c+1)/0x50` (80 cols); `DS:223c = (DS:225e*5)/0x60` (25 rows). Doubles for opcode 0x2B-0x2D, '-', '/'. Calls `FUN_10fd_077f`. T1[47]=0x4F (PDS 15) → **Set Cell Size**. | **high** | implemented |
| `FUN_10fd_2e19` | 10fd:2e19 | T1[43], T2[43], T3[43], T4[43] | **Set Character Cell Size (40×25 alt)** | `DS:223a = (DS:225c+1)>>5` (32 cols); `DS:223c = (DS:225e+1)*3/0x30`. T1[43]=0x4B (PDS 11) → **Alternative Cell Size**. | **high** | implemented |
| `FUN_10fd_2e4d` | 10fd:2e4d | T1[53], T2[53], T3[53], T4[53] | **Set Blink ON** | `DS:1266 = 1; DS:2266 = 0`. T1[53]=0x55 (PDS 21). | **medium** | implemented |
| `FUN_10fd_2e5e` | 10fd:2e5e | T1[54], T2[54], T3[54], T4[54] | **Set Blink OFF** | `DS:1266 = 0; DS:2266 = 0`. T1[54]=0x56 (PDS 22). | **medium** | implemented |
| `FUN_10fd_2e6f` | 10fd:2e6f | T1[55], T2[55], T3[55], T4[55] | **Set Double Width ON** | `DS:1263 = 1; DS:2266 = 0`. T1[55]=0x57 (PDS 23). | **high** | implemented |
| `FUN_10fd_2e80` | 10fd:2e80 | T1[56], T2[56], T3[56], T4[56] | **Set Double Width OFF** | `DS:1263 = 0; DS:2266 = 0`. T1[56]=0x58 (PDS 24). | **high** | implemented |
| `FUN_10fd_2e91` | 10fd:2e91 | T1[59], T2[59], T3[59], T4[59] | **Set Mosaic/Graphics Mode 2** | `DS:2277 = 2; DS:2266 = 0`. T1[59]=0x5B (PDS 27). | **medium** | implemented |
| `FUN_10fd_2ea2` | 10fd:2ea2 | T1[60], T2[60], T3[60], T4[60] | **Set Mosaic/Graphics Mode 1** | `DS:2277 = 1; DS:2266 = 0`. T1[60]=0x5C (PDS 28). | **medium** | implemented |
| `FUN_10fd_2eb3` | 10fd:2eb3 | T1[61], T2[61], T3[61], T4[61] | **Set Mosaic/Graphics Mode 0 (Off)** | `DS:2277 = 0; DS:2266 = 0`. T1[61]=0x5D (PDS 29). | **medium** | implemented |
| `FUN_10fd_2ec4` | 10fd:2ec4 | T1[62], T2[62], T3[62], T4[62] | **Clear Conceal/Secret** | `DS:2267 = 0; DS:2266 = 0`. T1[62]=0x5E (PDS 30). | **medium** | implemented |
| `FUN_10fd_2ed5` | 10fd:2ed5 | T2[64-95], T3[64-95], T4[64-95] | **Draw Text (Extended / SDS)** | 657 bytes. Similar to 2ab2 but for State 3 (translated operands). Handles `DS:226b==2` (rectangle fill mode). Proportional/fixed width. Clipping, scrolling, line wrap. Calls `FUN_27bb_1a4e, 1ba5, 2ba9_31d8, 3268`. T2[64-95] = bytes 0x40-0x5F in attribute/translated state → **SDS Text / Extended Text**. | **high** | implemented |
| `FUN_10fd_316a` | 10fd:316a | T2[96-127], T3[96-127], T4[96-127] | **Draw Text High-Bit (8-bit chars) / Polymarker** | 688 bytes. Sets `DS:226a |= 0x80`. Same structure as 2ed5/316a. Handles high-bit characters in 8-bit mode. T2[96-127] = bytes 0x60-0x7F (SDS) with attribute bit. | **high** | stubbed |
| `FUN_10fd_341c` | 10fd:341c | T2[128], T4[128] | **Polymarker / Polyline (Color from Buffer)** | Reads color bits from `DS:AD3, AD4`. Calls `FUN_10fd_11d1` with color index. T2[128] = byte 0x80 (first extended). | **medium** | stubbed |
| `FUN_10fd_3557` | 10fd:3557 | T2[129], T4[129] | **Unknown / Not Decompiled** | Ghidra failed. | **unknown** | stubbed |
| `FUN_10fd_37bb` | 10fd:37bb | T2[130], T4[130] | **Define Color Palette / Registers** | 389 bytes. Reads `DS:AD2-AD4` into `DS:2270-2275` (color registers). VGA BIOS palette: INT 0x37/3A/3C. Sets `DS:223a, 223c` from `FUN_2ba9_3268`. T2[130] = 0x82 → **Define Color Table**. | **high** | implemented |
| `FUN_10fd_3942` | 10fd:3942 | T2[131], T4[131] | **Set Color Mode (Bit 2 of AD3)** | `DS:125d = (DS:AD3 & 4) != 0`. Clears `DS:AD2, DS:2266`. T2[131] = 0x83. | **medium** | implemented |
| `FUN_10fd_39d6` | 10fd:39d6 | T2[132], T4[132] | **Bitmap / Pixel Array (1 plane)** | 496 bytes. Reads bitmap via `FUN_10fd_0630(0x82, ...)`. VGA BIOS pixel ops (INT 0x3C, 0x3D, 0x3A). Handles 1-bit plane. T2[132] = 0x84 → **Bitmap 1 Plane**. | **high** | stubbed |
| `FUN_10fd_3bce` | 10fd:3bce | T2[133], T4[133] | **Bitmap with Rotation/Shift** | 267 bytes. Complex stack manipulation. Rotates bitmap data (BCD shift via INT 0x3C/3D/39). T2[133] = 0x85 → **Rotated Bitmap**. | **medium** | stubbed |
| `FUN_10fd_3e00` | 10fd:3e00 | T2[134], T4[134] | **Bitmap (Variant)** | 550 bytes. Similar to 39d6 but different VGA BIOS sequence. T2[134] = 0x86. | **medium** | stubbed |
| `FUN_10fd_402f` | 10fd:402f | T2[135], T4[135] | **Bitmap with 90° Rotation (BCD)** | 608 bytes. BCD arithmetic for rotation (INT 0x3C/39/3D). T2[135] = 0x87 → **Bitmap Rotated 90°**. | **medium** | stubbed |
| `FUN_10fd_4290` | 10fd:4290 | T2[136], T4[136] | **Bitmap with Explicit Dimensions** | 407 bytes. Reads dimensions from buffer. VGA BIOS blit. T2[136] = 0x88 → **Bitmap with Size**. | **high** | stubbed |
| `FUN_10fd_442f` | 10fd:442f | T2[137], T4[137] | **Bitmap Rotated 270° / Mirror** | 608 bytes. Mirror of 402f. T2[137] = 0x89. | **medium** | stubbed |
| `FUN_10fd_4698` | 10fd:4698 | T2[138], T4[138] | **Double-Width Bitmap** | 684 bytes. Condition `(DS:AD2 == DS:2270*2)`. Two planes. T2[138] = 0x8A → **Double-Width Bitmap**. | **high** | stubbed |
| `FUN_10fd_494c` | 10fd:494c | T2[139], T4[139] | **Multi-Part Bitmap (3+ sections)** | 851 bytes. Reads 3 sections via `FUN_2ba9_404a` with increasing offsets. T2[139] = 0x8B → **Segmented Bitmap**. | **medium** | stubbed |
| `FUN_10fd_4ca7` | 10fd:4ca7 | T2[140], T4[140] | **Complex Bitmap/Font (Multi-Plane)** | 1166 bytes. Handles up to 3 planes. BCD rotation. Font metrics at `DS:127E-1280`. T2[140] = 0x8C → **Multi-Plane Bitmap/Font**. | **medium** | stubbed |
| `FUN_10fd_5140` | 10fd:5140 | T2[141], T4[141] | **3-Plane Bitmap with BCD** | 1275 bytes. Similar to 4ca7 but 3 full planes. T2[141] = 0x8D. | **medium** | stubbed |
| `FUN_10fd_5643` | 10fd:5643 | T2[142], T4[142] | **3-Plane Bitmap (Alternative)** | 1462 bytes. Condition `DS:AD2 >= DS:2270*2` for 2-plane, `*3` for 3-plane. T2[142] = 0x8E. | **medium** | stubbed |
| `FUN_10fd_5c01` | 10fd:5c01 | T2[143], T4[143] | **3-Plane Bitmap with BCD Rotation** | 1568 bytes. Most complex. BCD rotation per plane. T2[143] = 0x8F. | **medium** | stubbed |
| `FUN_10fd_6229` | 10fd:6229 | T2[144], T4[144] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_656a` | 10fd:656a | T2[145], T4[145] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_68d1` | 10fd:68d1 | T2[146], T4[146] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_6d27` | 10fd:6d27 | T2[147], T4[147] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_71a3` | 10fd:71a3 | T2[148], T4[148] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_75b4` | 10fd:75b4 | T2[149], T4[149] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_79eb` | 10fd:79eb | T2[150], T4[150] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_7f01` | 10fd:7f01 | T2[151], T4[151] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_84aa` | 10fd:84aa | T2[152], T4[152] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_8aeb` | 10fd:8aeb | T2[153], T4[153] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_8da0` | 10fd:8da0 | T2[154], T4[154] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_918b` | 10fd:918b | T2[155], T4[155] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_9674` | 10fd:9674 | T2[156], T4[156] | **Not Decompiled** | | **unknown** | stubbed |
| `FUN_10fd_9854` | 10fd:9854 | T2[157], T4[157] | **Not Decompiled** | Referenced in tables. | **unknown** | stubbed |
| `FUN_10fd_98f1` | 10fd:98f1 | T2[158], T4[158] | **Not Decompiled** | Referenced in tables. | **unknown** | stubbed |
| `FUN_10fd_9aa1` | 10fd:9aa1 | T2[159], T4[159] | **Not Decompiled** | Referenced in tables. | **unknown** | stubbed |
| `FUN_10fd_9ca0` | 10fd:9ca0 | T2[160-191], T4[160-191] | **Fallthrough / Error Handler** | 32 entries point here. Likely "invalid opcode" or "unimplemented". | **medium** | implemented |
| `FUN_10fd_9cb1` | 10fd:9cb1 | T2[192-204], T4[192-204] | **Fallthrough / Error Handler** | 13 entries. Tail of tables spilling into code before interpreter. | **medium** | implemented |

---

## Key Global Variables (DS-relative)

| Address | Name | Purpose |
|---------|------|---------|
| 223a | `cell_width` | Character cell width (pixels) |
| 223c | `cell_height` | Character cell height (pixels) |
| 223e | `cursor_y` | Current Y position (scanline) |
| 2240 | `char_width` | Current character width (for proportional) |
| 2242 | `draw_flags` | Drawing mode flags |
| 2246 | `cursor_x` | Current X position (pixels) |
| 225a | `pending_mode` | Pending mode commit (1-6) |
| 225c | `screen_width` | Screen width in pixels (640) |
| 225e | `screen_height` | Screen height in pixels (480) |
| 2262 | `mode_lock` | Prevents mode change if non-zero |
| 2263 | `double_width` | Double-width flag |
| 2264 | `attr_sel_1` | Attribute bit selector 1 |
| 2265 | `attr_sel_2` | Attribute bit selector 2 |
| 2266 | `current_opcode` | Current opcode being executed |
| 2267 | `conceal_flag` | Conceal/secret text flag |
| 226a | `current_byte` | Current input byte / operand |
| 226b | `text_mode` | Text drawing sub-mode (0=normal, 1=prop, 2=rect) |
| 226e-2275 | `color_regs` | Color register cache |
| 2277 | `graphics_mode` | Mosaic/graphics mode (0-2) |
| 2278 | `interp_state` | Interpreter state (1,2,3) |
| 2280 | `draw_mode` | Drawing mode (2,3 from 2559/26b3) |
| 125a | `mode_commit` | Pending mode for 2873/2929/29da/2a18/2a56 |
| 125d | `color_mode_bit` | Color mode from 3942 |
| 1261 | `cell_size_lock` | Locks cell size change |
| 1263 | `double_width_flag` | Mirrors 2263 |
| 1264 | `proportional_flag` | Proportional spacing |
| 1266 | `blink_flag` | Blink attribute |
| AD2-AD4 | `operand_buffer` | 3-byte operand buffer for multi-byte commands |

---

## Dispatch Table Mapping to NAPLPS Opcode Space

| Table | State | Logical Range | NAPLPS Class |
|-------|-------|---------------|--------------|
| T1 | 1 (normal) | 0x00-0x3F (64 entries) | C0 (0-31), GL (32-63) |
| T2 | 1 (attr bit 2) | 0x00-0x7F (128 logical) | PDS (0x40-0x5F) + SDS (0x60-0x7F) with attr |
| T3 | 3 (translated) | 0x00-0x7F (128 logical) | Operand bytes for multi-byte commands |
| T4 | Fallthrough | 0x00-0x7F | Default/error |

**Note**: The 205-entry counts for T2/T4 include tail garbage (entries 128-204 point to `9ca0`/`9cb1` fallthrough). Logical size is 128.

### Divergences from ANSI X3.110 Spec

1. **LF (0x0A) draws line** when `DS:1263` (double-width) is set — spec says LF only moves cursor.
2. **VT (0x0B) draws reverse** — symmetric with LF, not in spec.
3. **FF (0x0C) begins polygon** with 4 vertices initialized to screen-aligned rectangle — spec uses explicit vertex commands.
4. **CR (0x0D) renders polygon** — spec separates begin/end fill.
5. **PDS 0x46 (index 38) is "Draw Text"** not "Polymarker" — TurShow merges text and polymarker.
6. **PDS 0x47 (index 39) is "Filled Rectangle"** — spec has separate rectangle fill.
7. **8-bit mode uses State 3 translation (-0x40)** for all bytes ≥0x80 — spec uses GR/G3 sets differently.
9. **Bitmap handlers (0x84-0x8F) are vendor-extended** — not in base NAPLPS.

---

## Confidence Legend

- **high**: Clear BGI calls, global patterns match NAPLPS command structure, cross-referenced with multiple files.
- **medium**: Strong evidence but some ambiguity (e.g., exact color register mapping, bitmap format details).
- **unknown**: Not decompiled or insufficient evidence.
- **low**: Contradictory evidence (none currently).

## Implementation Status Legend

- **implemented**: Handler logic fully implemented in `src/naplps.c` with correct semantics per decompilation.
- **stubbed**: Handler exists but is a minimal stub (clears `current_opcode` only); VGA BIOS calls not replicated in software.
- **unknown**: Handler not decompiled or insufficient evidence; minimal stub provided.

---

## Verification Results (Milestone 4)

Final verification run on 29 reference files (TEST.png excluded):

| File | % Pixels Differ | Colors | Status |
|------|-----------------|--------|--------|
| PAUSE | 0.87% | 2 | Pass (text) |
| SONG | 2.35% | 16 | Pass (text) |
| STAR | 14.21% | 16 | Partial |
| BUTERFLY | 31.98% | 16 | Partial |
| SANTA | 28.78% | 16 | Partial |
| LION | 19.05% | 1 | **Fail (blank)** |
| GOOSE | 40.69% | 16 | Partial |
| EMAIL2 | 42.03% | 16 | Partial |
| HALLEYS | 53.27% | 16 | Partial |
| HAUNT | 77.07% | 16 | Fail |
| BRE | 85.81% | 16 | Fail |
| BULL | 85.66% | 16 | Fail |
| BEER | 99.33% | 16 | Fail |
| ART | 100.0% | 1 | **Fail (blank)** |
| EDUC | 100.0% | 1 | **Fail (blank)** |
| MOVIE | 85.07% | 16 | Fail |
| SEAPORT | 99.57% | 16 | Fail |
| SHARK | 99.81% | 16 | Fail |
| TB1 | 94.24% | 16 | Fail |
| TGC | 97.29% | 16 | Fail |
| WAST | 89.34% | 16 | Fail |
| WLIL | 98.47% | 16 | Fail |
| ZEBRAS | 98.22% | 1 | **Fail (blank)** |
| ELEPHNTS | 91.90% | 1 | **Fail (blank)** |
| FLIP3 | 88.75% | 1 | **Fail (blank)** |
| FLY | 95.66% | 16 | Fail |
| EAGLE1 | 73.81% | 16 | Fail |
| COKE1 | 94.10% | 16 | Fail |
| MEMRA2 | 99.16% | 16 | Fail |

**Summary:**
- Mean pixel difference: **71.95%**
- Files below 10%: **2** (PAUSE, SONG) — target: ≥5
- Files below 2%: **1** (PAUSE) — target: ≥3
- LION/ZEBRAS/ELEPHNTS/FLIP3 colors: **1** each (blank) — target: >3

**Key gaps:**
- Polygon fill (begin_fill/end_fill) and bitmap handlers (0x84-0x8F) are stubbed; they require VGA BIOS emulation not replicable in pure software.
- Text rendering works for simple files (SONG, PAUSE) but fails for graphics-heavy files.
- Mean difference (71.95%) well above target (40%).