*This project has been created as part of the 42 curriculum by galorenz.*

## Description
The goal of this project is to recode the famous printf() function from the standard C library (libc). This library, named libftprintf.a, provides a function called ft_printf() that mimics the behavior of the original while focusing on the use of variadic functions in C. This exercise serves as an opportunity to build extensible code and improve foundational programming skills.

### Features

The function handles the following conversions:

* **%c:** Prints a single character.

* **%s:** Prints a string.

* **%p:** Prints a void pointer in hexadecimal format.

* **%d / %i:** Prints a decimal (base 10) number.

* **%u:** Prints an unsigned decimal (base 10) number.

* **%x:** Prints a number in hexadecimal (base 16) lowercase format.

* **%X:** Prints a number in hexadecimal (base 16) uppercase format.

* **%%:** Prints a percent sign.

## Instructions

### Compilazione

The project includes a Makefile that compiles the source files using cc with the flags -Wall, -Wextra, and -Werror. To compile the library, run the following command in your terminal:

```bash
make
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
#include "ft_printf.h"
```

Compile your project linking `libft.a`:

```bash
cc main.c libftprintf.a
```
## Resources

* `man` pages (e.g., `man strlen`, `man memcpy`)
* 42 documentation and subject PDF

### Use of AI

AI tools  were used as **support for understanding concepts and verifying logic**, including:

* Clarifying function behavior based on man pages (asking questions about the functions)
* Reviewing edge cases and implementation ideas