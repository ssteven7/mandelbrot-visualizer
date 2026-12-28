# Compiler
CC = gcc

# Compilation flags
CFLAGS = -Wall -Wextra -Wpedantic -Iinclude

# Source files
SRC = src/main.c src/image.c src/ppm.c src/mandelbrot.c

# Object files
OBJ = $(SRC:.c=.o)

# Exacutable file
TARGET = mandelbrot.out

# Default rule
all: $(TARGET)

# Link object files to create the executable
$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

# Compile source files into object files
src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

# Remove object files
clean:
	rm -f $(OBJ)

# Remove object files and executable
fclean: clean
	rm -f $(TARGET)

# Rebuil the project
re: fclean all

.PHONY: all clean fclean re
