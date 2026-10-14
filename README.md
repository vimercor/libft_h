*This project has been created as part of the 42 curriculum by vimercor*
# libft

# Description
Libft is a project for Coding school Codam, as first project for the core the main idea is to
teach the student how implemented the own library, for this in this project we recreate basic function
of the standard library and some advanced function for futher use in the future.
by the end of the project in part 3 we implemented linked list for unstand the dynamic of this nodes.

## Instructions

    make        # builds the static library libft.a
    make clean  # removes object files
    make fclean # removes object files and libft.a
    make re     # rebuild the static library after removing the previus on

The build produces `libft.a`, a static library you can link into
any other C project.

## Resources

https://makefiletutorial.com/#why-do-makefiles-exist for makefile

https://42-cursus.gitbook.io/guide/0-rank-00/libft   a guideline of the project

francinette tester

## Additional sections may be required depending on the project

ft_toupper.c        -> convert a alphanumeric caratter from lowercase to uppercase
ft_tolower.c        -> convert a alphanumeric caratter from uppercase to lowercase
ft_substr.c         -> return a substring from a string
ft_strtrim.c        -> trim a string in the beginning and end
ft_strrchr.c        -> search for a caratter in a string in reverse
ft_strnstr.c        -> search for a string in n caratter
ft_strncmp.c        -> compare 2 string up to n caratter
ft_strmapi.c        -> apply a function to a function as params pass index and caratter
ft_strlen.c         -> retunt the length of a string
ft_strlcpy.c        -> copy a string and return the len of the src
ft_strlcat.c        -> concat 2 string and return the lenght of the new string
ft_strjoin.c        -> join string in a new memory allocation
ft_striteri.c       -> apply a function to a function as params pass index
ft_strdup.c         -> duplicate a string 
ft_strchr.c         -> search for a caratter in a string
ft_split.c          -> split a string by a delimiter
ft_putstr_fd.c      -> write a string using file description
ft_putnbr_fd.c      -> write a number using file description
ft_putendl_fd.c     -> write a string using file description and add a new line
ft_putchar_fd.c     -> write a caratter using file description
ft_memset.c         -> fill a block of memory with a caratter specific
ft_memmove.c        -> move some memory into another allocation of memory
ft_memcpy.c         -> copy some memory to onother allocated space
ft_memcmp.c         -> compare 2 area of the memory if are the same
ft_memchr.c         -> search for a caratter in a specific address
ft_lstsize.c        -> return the len of a linked list
ft_lstnew.c         -> add a new node
ft_lstmap.c         -> apply a function to all linked nodes with free memory aswell
ft_lstlast.c        -> return the last node of the linked list 
ft_lstiter.c        -> iterate a function to all nodes
ft_lstdelone.c      -> free the content of a specific node
ft_lstclear.c       -> free the content of all nodes
ft_lstadd_front.c   -> add a new node in the front of the list
ft_lstadd_back.c    -> add a new node in the last of the list
ft_itoa.c           -> convert a integer to a string
ft_isprint.c        -> check if a caratter is a printble caratter
ft_isdigit.c        -> check if a caratter is a digit
ft_isascii.c        -> check if a caratter is in the ascii table
ft_isalpha.c        -> check is a caratter is alphabetic
ft_isalnum.c        -> check is a caratter is alphanumeric
ft_calloc.c         -> assign 0 to a specific memory that allocate
ft_bzero.c          -> assing 0 to a specific memory
ft_atoi.c           -> convert a string to a integer
libft.h             -> header file for all this function

## Author
Vito Mercorillo — vimercor@student.codam.nl - vimercor 