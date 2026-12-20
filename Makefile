CC = gcc
CFLAGS = -O2 -Wall -Wextra -std=c11
TARGET = RayanTest
SOURCE = main.c

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CC) $(CFLAGS) -o $(TARGET) $(SOURCE)

clean:
	rm -f $(TARGET)

.PHONY: all clean
