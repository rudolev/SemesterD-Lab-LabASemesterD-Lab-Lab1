# Variables
CC = gcc
CFLAGS = -m32 -g -Wall
TARGET1 = count-words
TARGET2 = addresses
SRC_TASK0 = count-words.c
SRC_TASK1 = addresses.c

# Default target - now builds both
all: $(TARGET1) $(TARGET2)

# Link count-words
$(TARGET1): $(SRC_TASK0)
	$(CC) $(CFLAGS) $(SRC_TASK0) -o $(TARGET1)

# Link addresses
$(TARGET2): $(SRC_TASK1)
	$(CC) $(CFLAGS) $(SRC_TASK1) -o $(TARGET2)

# Clean up build files
clean:
	rm -f $(TARGET1) $(TARGET2)

# Phony targets
.PHONY: all clean