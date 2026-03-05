*This project has been created as part of the 42 curriculum by galorenz.*

## Description

**libft** is a custom C standard library developed as part of the 42 project. The goal of the project is to deepen the understanding of the C language, memory management, and basic data structures by recreating a set of commonly used functions from the standard C library, along with additional functions.

## Instructions

### Compilation

To compile the library, move into the `libft` directory and run:

```bash
make
```

This will generate the static library file:

```bash
libft.a
```

### Cleaning

* Remove object files:

  ```bash
  make clean
  ```
* Remove object files and the library:

  ```bash
  make fclean
  ```
* Recompile everything:

  ```bash
  make re
  ```

### Usage

Include the header in your C project:

```c
#include "libft.h"
```

Compile your project linking `libft.a`:

```bash
gcc main.c -L. -lft
```

## Library Content (Detailed Description)

The library is composed of the following groups of functions:

### Character Checks

* `ft_isalpha`
* `ft_isdigit`
* `ft_isalnum`
* `ft_isascii`
* `ft_isprint`
* `ft_toupper`
* `ft_tolower`

### Memory Manipulation

* `ft_memset`
* `ft_bzero`
* `ft_memcpy`
* `ft_memmove`
* `ft_memchr`
* `ft_memcmp`
* `ft_calloc`

### String Manipulation

* `ft_strlen`
* `ft_strdup`
* `ft_strchr`
* `ft_strrchr`
* `ft_strncmp`
* `ft_strlcpy`
* `ft_strlcat`
* `ft_strnstr`
* `ft_strjoin`
* `ft_strtrim`
* `ft_split`
* `ft_substr`
* `ft_strmapi`
* `ft_striteri`

### Conversion Functions

* `ft_atoi`
* `ft_itoa`

### File Descriptor Output

* `ft_putchar_fd`
* `ft_putstr_fd`
* `ft_putendl_fd`
* `ft_putnbr_fd`

### Linked List

* `ft_lstnew`
* `ft_lstadd_front`
* `ft_lstadd_back`
* `ft_lstsize`
* `ft_lstlast`
* `ft_lstdelone`
* `ft_lstclear`
* `ft_lstiter`
* `ft_lstmap`


## Resources

### References

* `man` pages (e.g., `man strlen`, `man memcpy`)
* 42 documentation and subject PDF

### Use of AI

AI tools  were used as **support for understanding concepts and verifying logic**, including:

* Clarifying function behavior based on man pages (asking questions about the functions)
* Reviewing edge cases and implementation ideas

## Additional Notes

* The project follows the 42 Norm coding standard.
* No external libraries were used, except standard system calls where allowed.

