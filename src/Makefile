CC = gcc
CFLAGS = -Wall -Werror -Wextra

SRC = ft_isalnum  /
	  ft_isalpha /
	  ft_isascii /
	  ft_isdigit /
	  ft_isprint /
	  ft_memcmp /
	  ft_memcpy /
	  ft_strlcat /
	  ft_strlcpy /
	  ft_strlen /
	  ft_tolower /
	  ft_toupper 

all:
	$(CC) $(CFLAGS) $(SRC).c  && $(CC) -o $(SRC).o

test:
	$(CC) $(CFLAGS) $(wildcard *.c) -o test.o

tclean:
	rm test.o

clean:
	rm $(SRC).o