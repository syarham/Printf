# ft_printf

`ft_printf` is a custom implementation of the standard C `printf` function. The project focuses on handling formatted output using variadic functions and low-level system calls.


## Supported Conversions

- `%c` character  
- `%s` string  
- `%p` pointer  
- `%d` / `%i` signed integers  
- `%u` unsigned integers  
- `%x` lowercase hexadecimal  
- `%X` uppercase hexadecimal  
- `%%` percent sign  

---

## Features

- Variadic argument handling using `stdarg.h`  
- Format string parsing  
- Custom output using `write`  
- Returns number of printed characters  
- Handles common edge cases (NULL, limits, etc.)

---

## Compilation

```bash
make
