CC = gcc
CFLAGS = -std=c99 -O0 -g -Wall -Wextra -Isrc
EXE =
TARGET = turshow$(EXE)
SRCS = src/main.c src/naplps.c src/render.c src/dispatch_tables.c src/font_8x16.c src/pdi.c src/text.c src/bgi_text.c src/bgi_fonts.c
OBJS = $(SRCS:.c=.o)
PRIM_OBJS = src/naplps.o src/pdi.o src/render.o src/dispatch_tables.o src/font_8x16.o src/png.o src/text.o src/bgi_text.o src/bgi_fonts.o

# Cross-compilers for the targets below; override on the command line if yours differ.
MINGW_CC  = x86_64-w64-mingw32-gcc
DJGPP_CC  = i586-pc-msdosdjgpp-gcc
# DOS: each snapshot is ~300 KB, and DOSBox defaults to memsize=16, so keep only one.
# -ffloat-store limits x87 excess precision (the port was fitted on 64-bit doubles).
DJGPP_CFLAGS = -std=c99 -O2 -Wall -Isrc -ffloat-store -DMAX_FRAMES=1

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

%.o: %.c $(wildcard src/*.h)
	$(CC) $(CFLAGS) -c $< -o $@

primitives: tools/test_primitives.c $(PRIM_OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

# Single-command builds that leave no objects behind (main.c #includes png.c, so it is
# deliberately not in SRCS).
windows: turshow.exe
turshow.exe: $(SRCS) $(wildcard src/*.h)
	$(MINGW_CC) -std=c99 -O2 -Wall -Isrc -static -o $@ $(SRCS) -lm

dos: dturshow.exe
dturshow.exe: $(SRCS) $(wildcard src/*.h)
	$(DJGPP_CC) $(DJGPP_CFLAGS) -o $@ $(SRCS) -lm

clean:
	rm -f $(OBJS) $(TARGET) turshow turshow.exe dturshow.exe primitives src/png.o

.PHONY: all clean primitives windows dos
