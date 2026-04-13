# Variables
CC = gcc
CFLAGS = -m32 -g -Wall
TARGET1 = count-words
TARGET2 = addresses
TARGET3 = base
TARGET4 = menu

SRC_TASK0 = count-words.c
SRC_TASK1 = addresses.c
SRC_TASK2 = base.c
SRC_TASK3 = menu.c

# Default target - builds all four
all: $(TARGET1) $(TARGET2) $(TARGET3) $(TARGET4)

# Link count-words
$(TARGET1): $(SRC_TASK0)
	$(CC) $(CFLAGS) $(SRC_TASK0) -o $(TARGET1)

# Link addresses
$(TARGET2): $(SRC_TASK1)
	$(CC) $(CFLAGS) $(SRC_TASK1) -o $(TARGET2)

# Link base
$(TARGET3): $(SRC_TASK2)
	$(CC) $(CFLAGS) $(SRC_TASK2) -o $(TARGET3)

# Link menu
$(TARGET4): $(SRC_TASK3)
	$(CC) $(CFLAGS) $(SRC_TASK3) -o $(TARGET4)

# Clean up build files
clean:
	rm -f $(TARGET1) $(TARGET2) $(TARGET3) $(TARGET4)

# Phony targets
.PHONY: all clean