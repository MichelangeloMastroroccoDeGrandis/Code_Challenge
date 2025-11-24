CC=gcc
CFLAGS=-Iinclude -Wall -Wextra -std=c11

SRC = src/main.c src/hardware.c src/logger.c

all:
	$(CC) $(CFLAGS) $(SRC) -o logger

clean:
	rm -f logger
