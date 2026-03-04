*This project has been created as part of the 42 curriculum by helaouta.*

# Libft

## Description

Libft is a custom C library implementing standard functions for the 42 curriculum.  
Its purpose is to understand low-level memory handling, string manipulation, and modular C development by recreating core utilities and compiling them into a reusable static library (`libft.a`).

---

## Instructions

To build the library:

```sh
make        # build libft.a
make clean  # remove object files
make fclean # remove object files and the library
make re     # rebuild everything from scratch
```
Using the library:

Include the header in your source files:

```sh
#include "libft.h"
```

Compile your program with the library:
```sh
cc your_program.c libft.a -I .
```

## Resources

The man pages have been used extensively (for example man strlen for ft_strlen).
The following link was also very useful to recontextualise understanding of what was required:
https://42-cursus.gitbook.io/guide

## Library Description

### Memory Functions

ft_bzero — Sets a memory block to zero.

ft_calloc — Allocates zero-initialised memory.

ft_memset — Fills memory with a constant byte.

ft_memcpy — Copies memory from one location to another (non-overlapping).

ft_memmove — Copies memory safely even when regions overlap.

ft_memcmp — Compares two memory blocks byte by byte.

ft_memchr — Searches for a byte value within a memory block.

### Character Classification & Conversion

ft_isalpha — Checks if a character is alphabetic.

ft_isdigit — Checks if a character is numeric.

ft_isalnum — Checks if a character is alphanumeric.

ft_isascii — Checks if a character is an ASCII value.

ft_isprint — Checks if a character is printable.

ft_toupper — Converts a character to uppercase.

ft_tolower — Converts a character to lowercase.

### String Manipulation

ft_strlen — Returns the length of a string.

ft_strdup — Allocates and duplicates a string.

ft_strlcpy — Copies a string with size-bounded safety.

ft_strlcat — Concatenates strings with size-bounded safety.

ft_strchr — Finds the first occurrence of a character in a string.

ft_strrchr — Finds the last occurrence of a character in a string.

ft_strncmp — Compares two strings up to a given length.

ft_strnstr — Locates a substring within a limited length.

ft_strjoin — Allocates and returns the concatenation of two strings.

ft_substr — Extracts a substring from a given string.

ft_strtrim — Trims characters from both ends of a string.

ft_split — Splits a string into an array of substrings.

ft_strmapi — Applies a function to each character and builds a new string.

ft_striteri — Applies a function to each character in-place.

### Numeric Conversion

ft_atoi — Converts a string to an integer.

ft_itoa — Converts an integer to a string.

### File Descriptor Output

ft_putchar_fd — Writes a character to a file descriptor.

ft_putstr_fd — Writes a string to a file descriptor.

ft_putendl_fd — Writes a string followed by a newline to a file descriptor.

ft_putnbr_fd — Writes an integer to a file descriptor.

### Linked List Utilities (Bonus)

ft_lstnew — Creates a new list node.

ft_lstadd_front — Adds a node to the front of a list.

ft_lstadd_back — Adds a node to the end of a list.

ft_lstsize — Counts the number of nodes in a list.

ft_lstlast — Returns the last node of a list.

ft_lstdelone — Deletes a single node using a user-provided deletion function.

ft_lstclear — Deletes an entire list, freeing all nodes.

ft_lstiter — Iterates through a list and applies a function to each node’s content.

ft_lstmap — Creates a new list by applying a function to each node’s content.

### Supporting Files

libft.h — Declares all public function prototypes and exposes the interface of the library.

Makefile — Automates compilation, cleanup, and creation of the static library libft.a.