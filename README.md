*This activity has been created as part of the 42 curriculum by racornu.*

# ft_printf

## Description

`ft_printf` is a recode of the C `printf()` function, built to learn how variadic functions work with `<stdarg.h>`. It writes the formatted output to the standard output and returns the number of characters printed.

```c
int ft_printf(const char *format, ...);
```

Supported conversions: `%c` `%s` `%p` `%d` `%i` `%u` `%x` `%X` `%%`.

## Instructions

```sh
make        # builds libftprintf.a
make clean  # removes the object files
make fclean # removes the object files and the library
make re     # rebuilds everything
```

Usage:

```sh
cc main.c libftprintf.a -o example
```

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hello %s, %d!\n", "42", 2026);
	return (0);
}
```

## Algorithm

`ft_printf` reads the format string character by character. A normal character is written directly with `write`. When a `%` is found, the next character is sent to `ft_format`, which calls the function matching the conversion and gets the argument with `va_arg`. Each function returns the number of characters it wrote, and `ft_printf` adds them up to give its return value.

Numbers are printed recursively (higher digits first, then the last one), so no buffer or memory allocation is needed. The only data structure is the `va_list`, passed by pointer to `ft_format` so that every `va_arg` call moves forward in the same list of arguments. Pointers are converted to `unsigned long long` to hold a full address.

## Resources

- [`printf(3)`](https://man7.org/linux/man-pages/man3/printf.3.html)
- [`stdarg(3)`](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [`write(2)`](https://man7.org/linux/man-pages/man2/write.2.html)

**Use of AI:** AI was used to understand code, to debug compilation errors, and to test the output against the real `printf`.
