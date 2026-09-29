CC = gcc
CFLAGS = -Wall -Werror -Wextra

all:
	$(CC) $(CFLAGS) $(wildcard *.c)

test:
	$(CC) $(CFLAGS) $(wildcard *.c) -o test.o

tclean:
	rm test.o

clean:
	rm a.out