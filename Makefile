# Variables
CC = gcc
CFLAGS = -m32 -g -Wall

PROGRAMS = menu

TARGETS = $(PROGRAMS)

all: $(TARGETS)

%: %.c
	$(CC) $(CFLAGS) $< -o $@

# Clean up all executables in the list
clean:
	rm -f $(TARGETS)

.PHONY: all clean