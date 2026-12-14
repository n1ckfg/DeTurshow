CC = gcc
CFLAGS = -std=c99 -O0 -g -Wall -Wextra -Isrc
TARGET = turshow
SRCS = src/main.c src/naplps.c src/render.c src/dispatch_tables.c src/font_8x16.c
OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean