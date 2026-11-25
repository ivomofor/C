CC = gcc

CFLAGS = -std=c2x -Wall -Wextra -Wpedantic -g -Iinclude

TARGET = embedded_demo

SOURCES = src/main.c lib/gpio.c

$(TARGET): $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) -o $(TARGET)

clean:
	rm -f $(TARGET) main.o gpio.o
