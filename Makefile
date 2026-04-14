# I used gemini to help me make this makefile.
CC = gcc
CFLAGS = -m32 -g -Wall

PROGRAMS = menu

TARGETS = $(PROGRAMS)

all: $(TARGETS)

%: %.c
	$(CC) $(CFLAGS) $< -o $@

clean:
	rm -f $(TARGETS)

.PHONY: all clean