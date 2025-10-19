# Compiler
CC = gcc
CFLAGS = -Wall -g

# Executable
TARGET = conway

# Source files
SRCS = main.c conway.c
OBJS = $(SRCS:.c=.o)

# Default target
all: $(TARGET)

# Link object files
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# Compile C files into object files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Install target (copies to ~/bin)
install:
	mkdir -p $(HOME)/bin
	cp $(TARGET) $(HOME)/bin/

# Clean compiled files
clean:
	rm -f $(OBJS) $(TARGET)

