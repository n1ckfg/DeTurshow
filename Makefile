CC = gcc
CFLAGS = -std=c99 -O0 -g -Wall -Wextra -Isrc
TARGET = turshow
SRCS = src/main.c src/naplps.c src/render.c src/dispatch_tables.c src/font_8x16.c src/pdi.c src/text.c src/bgi_text.c src/bgi_fonts.c
OBJS = $(SRCS:.c=.o)
PRIM_OBJS = src/naplps.o src/pdi.o src/render.o src/dispatch_tables.o src/font_8x16.o src/png.o src/text.o src/bgi_text.o src/bgi_fonts.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

%.o: %.c $(wildcard src/*.h)
	$(CC) $(CFLAGS) -c $< -o $@

primitives: tools/test_primitives.c $(PRIM_OBJS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

clean:
	rm -f $(OBJS) $(TARGET) primitives src/png.o

.PHONY: all clean primitives