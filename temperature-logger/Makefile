CC = gcc
CFLAGS = -Iinclude -Wall -Wextra
SRC = src/main.c src/logger.c src/utils.c
OBJ = $(SRC:.c=.o)
TARGET = logger

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean