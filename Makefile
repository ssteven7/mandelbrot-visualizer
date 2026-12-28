CC = gcc

CFLAGS = -Wall -Wextra -Wpedantic -Iinclude

SRC = src/main.c

OBJ = $(SRC:.c=.o)

TARGET = mandelbrot.out

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

%.out: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean
