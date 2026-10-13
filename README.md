# libft

A C library written from scratch as part of the Codam curriculum.
The goal is to reimplement a subset of the C standard library
(strings, memory, conversions, file descriptors) plus a set of
linked-list utilities — at a low level, without relying on libc.

## Usage

    make        # builds the static library libft.a
    make clean  # removes object files
    make fclean # removes object files and libft.a

The build produces `libft.a`, a static library you can link into
any other C project.

## Contents

- `ft_*` — libc reimplementations (`ft_strlen`, `ft_memcpy`, …)
- `ft_*` — additional helpers (`ft_split`, `ft_itoa`, `ft_substr`, …)
- `ft_lst*` — singly linked list API (`ft_lstnew`, `ft_lstadd_back`, …)

## Author

vimercor — vimercor@student.codam.nl