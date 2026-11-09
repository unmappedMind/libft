*This project has been created as part of the 42 curriculum by hhorra.*

# Libft

## Description

Libft is one of the first projects of the 42 curriculum. Its goal is to build my own C library by reimplementing a set of standard C library functions, writing additional utility functions, and managing linked lists.

The library is compiled into a static library named `libft.a`, which can be reused in future C projects. It is written in C, follows the 42 Norm, uses no global variables, and is built with `cc -Wall -Wextra -Werror` and the `ar` command.

While working on this project, I learned how the compilation process works (preprocessing, compilation, assembly and linking), how data and memory are organized in a running program, how to work with pointers and raw bytes, how to allocate and free memory safely, and how to build and manage linked lists.

## Library Contents

The library is split into three parts. Helper functions needed by a function are declared `static` in the same file.

### Part 1 — Libc functions

Reimplementations of standard libc functions, with the same prototypes and behavior as the originals (only the `ft_` prefix is added).

| Category | Functions |
|---|---|
| Character checks | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Character conversion | `ft_toupper`, `ft_tolower` |
| Strings | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_atoi` |
| Memory | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Allocation | `ft_calloc`, `ft_strdup` |

### Part 2 — Additional functions

Functions that are not in the libc, or that exist in a different form.

| Function | Description |
|---|---|
| `ft_substr` | Returns a new substring of a string, starting at a given index, with a maximum length. |
| `ft_strjoin` | Returns a new string that is the concatenation of two strings. |
| `ft_strtrim` | Returns a copy of a string with the characters of a given set removed from the beginning and the end. |
| `ft_split` | Splits a string using a delimiter character and returns a NULL-terminated array of new strings. |
| `ft_itoa` | Converts an integer to a newly allocated string, negative numbers included. |
| `ft_strmapi` | Applies a function to each character (with its index) and returns the resulting new string. |
| `ft_striteri` | Applies a function to each character of a string, passing its index and its address. |
| `ft_putchar_fd` | Writes a character to a file descriptor. |
| `ft_putstr_fd` | Writes a string to a file descriptor. |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor. |
| `ft_putnbr_fd` | Writes an integer to a file descriptor. |

### Part 3 — Linked lists

Functions to manipulate singly linked lists, using the `t_list` structure defined in `libft.h`:

    typedef struct s_list
    {
        void            *content;
        struct s_list   *next;
    }   t_list;

Each node holds a pointer to its content (any type of data) and a pointer to the next node.

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node. |
| `ft_lstadd_front` | Adds a node at the beginning of the list. |
| `ft_lstsize` | Counts the nodes of the list. |
| `ft_lstlast` | Returns the last node of the list. |
| `ft_lstadd_back` | Adds a node at the end of the list. |
| `ft_lstdelone` | Frees the content of a node with `del`, then frees the node itself. |
| `ft_lstclear` | Deletes and frees a node and all its successors, then sets the list pointer to NULL. |
| `ft_lstiter` | Applies a function to the content of each node. |
| `ft_lstmap` | Creates a new list by applying a function to the content of each node. If an allocation fails, everything already allocated is freed. |

### Technical choices

- `ft_atoi` accumulates the result in a `long` and checks for overflow before each multiplication. On overflow it returns `-1` for a positive number and `0` for a negative one, to match the behavior of the system `atoi` on Linux.
- `ft_memmove` copies backward when the destination starts inside the source, so overlapping memory areas are handled correctly.
- `ft_calloc` returns a unique pointer that can be passed to `free` when `nmemb` or `size` is 0, and returns NULL if `nmemb * size` would overflow `size_t`.
- `ft_strjoin` returns NULL if the total length would overflow `size_t`.
- `ft_split` frees every string and the array itself if one allocation fails, and returns NULL.
- `ft_itoa` and `ft_putnbr_fd` use a `long` internally so that `INT_MIN` is handled correctly.
- List functions that receive a NULL pointer (list, function, or `del`) do nothing instead of crashing.

## Instructions

### Requirements

A C compiler (`cc`), `make` and `ar`.

### Compilation

At the root of the repository, run:

    make

This creates the static library `libft.a`. Running `make` again does not relink if nothing has changed.

### Cleaning

To remove the object files:

    make clean

To remove the object files and the library:

    make fclean

To rebuild the library from scratch:

    make re

### Using the library

Include the header in your C file:

    #include "libft.h"

Compile your program with the library:

    cc main.c -L. -lft -o program

This assumes that `main.c`, `libft.h` and `libft.a` are in the current directory. Replace `main.c` with the name of your own source file.

## Resources

- **Linux man-pages** — Documentation of the C functions and system calls used or reimplemented (`malloc`, `free`, `write`, `strlcpy`, ...): https://man7.org/linux/man-pages/
- **OpenClassrooms** — C programming courses and explanations of programming fundamentals: https://openclassrooms.com/
- **YouTube** — Tutorials and visual explanations of C concepts such as pointers and memory.
- **Google** — Searching for explanations and examples for specific problems.
- **42 project subject** — The official requirements and function specifications.

### AI usage

I wrote all the functions of the library myself. I used AI as a learning and review tool, and I am responsible for understanding every line I submit.

- **Learning the fundamentals:** AI explained to me the compilation steps (preprocessor, compiler, assembler, linker), static libraries and the `ar` command, the Makefile rules, the memory layout of a program (stack, heap, data sections), bytes and signed/unsigned values, pointers, `void *` and casts, `malloc`/`free` and their common bugs, and system calls with file descriptors (`write`). This helped me with the memory functions, the allocating functions (`ft_split`, `ft_substr`, `ft_strjoin`, ...) and the `ft_put*_fd` functions.
- **Reviewing my code:** after writing everything, I asked AI to help me find mistakes and edge cases. It pointed me to an integer overflow problem in `ft_atoi` and to a loop problem in `ft_calloc`. I wrote the fixes myself.
- **Testing:** AI helped me write local test programs, compiled with AddressSanitizer, to compare my functions with the standard ones and to check memory leaks. These tests are not part of the repository.
- **Documentation:** AI helped me structure and proofread this README.