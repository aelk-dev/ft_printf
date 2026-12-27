*This project has been created as part of the 42 curriculum by ael-hakk.*
 
# ft_printf
 
## Description
 
`ft_printf` is a recoding of the `printf()` function from the C standard library.
The goal of the project is to learn how **variadic functions** work in C
(functions that accept a variable number of arguments, using `va_start`,
`va_arg` and `va_end`).
 
The project produces a static library, `libftprintf.a`, that contains
`ft_printf()` and can be used in other C projects.
 
Prototype:
 
```c
int ft_printf(const char *format, ...);
```
 
It returns the number of characters printed, like the original `printf()`.
 
Supported conversions:
 
| Conversion | Output |
|---|---|
| `%c` | a single character |
| `%s` | a string (`(null)` if the pointer is NULL) |
| `%p` | a pointer address in hexadecimal, prefixed with `0x` (`(nil)` if NULL) |
| `%d` / `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` / `%X` | an unsigned integer in hexadecimal, lowercase / uppercase |
| `%%` | a percent sign |
 
## Instructions
 
### Compilation
 
```sh
make        # builds libft, then libftprintf.a at the root of the repository
make clean  # removes object files
make fclean # removes object files and libftprintf.a
make re     # fclean + all
```
 
The library is compiled with `cc -Wall -Wextra -Werror` and created with `ar`.
The `libft` folder is compiled with its own Makefile, and its objects are
included in `libftprintf.a`.
 
### Usage
 
```c
#include "ft_printf.h"
 
int main(void)
{
    ft_printf("Hello %s, %d%%\n", "world", 42);
    return (0);
}
```
 
```sh
cc -Wall -Wextra -Werror -I . -I libft main.c libftprintf.a
./a.out
```
 
## Algorithm and data structure
 
**Algorithm.** `ft_printf` reads the format string one character at a time:
 
- If the character is not `%`, it is written directly and the counter increases by 1.
- If the character is `%`, the next character (the conversion letter) is sent
  to `ft_convert`, and the index skips it. A `%` at the very end of the string
  is printed as a normal character, so the function never reads past the `'\0'`.
 
`ft_convert` is a dispatcher: depending on the letter, it takes the next
argument from the `va_list` with the right type (`int`, `char *`, `void *`,
`unsigned int`) and calls a small dedicated function. Each of these functions
prints its value and **returns the number of characters it wrote**.
`ft_printf` adds all these values to obtain its return value.
 
Numbers are printed with recursion: to print `4572`, the function first prints
`4572 / 10 = 457`, then the last digit `4572 % 10 = 2`. Hexadecimal uses the
same idea with a division by 16 and a lookup string (`"0123456789abcdef"` or
`"0123456789ABCDEF"`) to convert a digit into its character.
 
**Data structure.** No custom data structure is needed: the only state is the
`va_list` (the list of variadic arguments) and an `int` counter. No memory is
allocated, so there is no risk of memory leaks, and no buffer is used, as
required by the subject.
 
**Why this design.** Each file has one job: `ft_printf.c` reads the format,
`ft_convert.c` chooses the conversion, and `ft_print_*.c` print the values.
Adding a new conversion only requires one new function and one new line in
`ft_convert`, without touching the main loop.
 
## Resources
 
- [printf(3) — Linux manual page](https://man7.org/linux/man-pages/man3/printf.3.html)
- `man 3 stdarg` — documentation of `va_start`, `va_arg`, `va_end`
 
### Use of AI
 
AI was used as a **guide**: to explain concepts, to review my code and point out bugs 
without giving the answer, and to write some
**repetitive parts** (the conversion dispatch lines in `ft_convert`, function
prototypes.
