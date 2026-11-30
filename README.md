*This project has been created as part of the 42 curriculum by chamoham.*

## Description

`ft_printf` is a re-implementation of the C `printf` function. It is built
as a static library (`libftprintf.a`) and supports these conversions:
`%c` `%s` `%p` `%d` `%i` `%u` `%x` `%X` `%%`.

The function returns the number of characters printed, or `-1` on a write error.

## Instructions

```sh
make            # builds libftprintf.a
make clean      # removes object files
make fclean     # removes objects and the library
make re         # rebuilds everything
```

Use it in your own code:

```c
#include "ft_printf.h"
// cc main.c -L. -lftprintf
```

## Algorithm

The format string is read one character at a time. A normal character is
written directly. When `%` is found, the next character selects a conversion
function, and the matching argument is read with `va_arg`. Each helper
returns how many characters it wrote, and `ft_printf` adds them up.
Numbers are printed recursively (digit by digit, no buffer or malloc needed),
so the count is easy to track. `%p` prints `0x` followed by the address in
hexadecimal (`(nil)` for NULL), and `%s` prints `(null)` for a NULL string.

## Resources

- `man 3 printf`, `man 3 stdarg`, `man 2 write`
- [Cert c](https://cmu-sei.github.io/secure-coding-standards/)
- [GNU c](https://www.gnu.org/software/gnu-c-manual/gnu-c-manual.html)
- [w3school](https://www.w3schools.com/c/index.php)

AI tools were used to support the following activities:
* **Learning**: Explaining complex topics, such as variadic functions, in easy-to-understand steps.
* **Resources**: Helping find useful documentation and learning materials.
