# ft_printf

A custom implementation of the printf function in C that handles various format specifiers and produces output identical to the original printf function.

## 📋 Table of Contents

- [About](#about)
- [Function Prototype](#function-prototype)
- [Parameters](#parameters)
- [Return Value](#return-value)
- [Features](#features)
- [Installation](#installation)
- [Usage](#usage)
- [Supported Conversions](#supported-conversions)
- [Examples](#examples)
- [Testing](#testing)
- [Technical Details](#technical-details)

## 🎯 About

ft_printf is a project from the 42 School common core curriculum that challenges students to recode the famous `printf` function from the C standard library. This project teaches important concepts in C programming: 

- Variadic functions in C
- String manipulation and parsing
- Memory management
- Code organization and modularity
- Format specifier parsing

The function is particularly useful for: 
- Understanding how printf works internally
- Learning variadic function implementation
- Mastering string formatting and manipulation
- Building a solid foundation for more complex projects

## 🔧 Function Prototype

```c
int ft_printf(const char *format, ...);
```

## 📝 Parameters

- `format`: The format string containing text and format specifiers

## 🔄 Return Value

- **Success**: Returns the number of characters printed
- **Error**: Returns -1

## ✨ Features

- ✅ Handles multiple format specifiers
- ✅ Memory efficient implementation
- ✅ Works with variadic arguments
- ✅ Identical output to original printf
- ✅ Handles edge cases properly
- ✅ No memory leaks
- ✅ Format flags support (bonus)
- ✅ Width and precision modifiers (bonus)

## 🚀 Installation

1. **Clone the repository:**
```bash
git clone https://github.com/A7medCherifi/ft_printf.git
cd ft_printf
```

2. **Compile the library:**
```bash
# Basic compilation
make

# Clean compilation
make clean    # Remove object files
make fclean   # Remove object files and library
make re       # Recompile everything
```

## 💡 Usage

### Basic Usage

```c
#include "ft_printf.h"

int main(void)
{
    int count;
    
    count = ft_printf("Hello, %s!\n", "42");
    ft_printf("Characters printed: %d\n", count);
    
    return (0);
}
```

### Compilation with Your Project

```c
gcc -Wall -Wextra -Werror your_file.c libftprintf.a -o your_program
```

## 🔧 Supported Conversions

| Specifier | Description | Example |
|-----------|-------------|---------|
| `%c` | Single character | `ft_printf("%c", 'A')` → A |
| `%s` | String | `ft_printf("%s", "Hello")` → Hello |
| `%p` | Pointer address | `ft_printf("%p", ptr)` → 0x7fff5fbff6ac |
| `%d` | Decimal integer | `ft_printf("%d", 42)` → 42 |
| `%i` | Integer | `ft_printf("%i", 42)` → 42 |
| `%u` | Unsigned integer | `ft_printf("%u", 42)` → 42 |
| `%x` | Hexadecimal (lowercase) | `ft_printf("%x", 255)` → ff |
| `%X` | Hexadecimal (uppercase) | `ft_printf("%X", 255)` → FF |
| `%%` | Literal % | `ft_printf("%%")` → % |

## 📚 Examples

### Example 1: Basic Format Specifiers

```c
ft_printf("Character: %c\n", 'A');
ft_printf("String: %s\n", "Hello World");
ft_printf("Integer:  %d\n", 42);
ft_printf("Hexadecimal: %x\n", 255);
```

**Output:**
```
Character: A
String: Hello World
Integer:  42
Hexadecimal: ff
```

### Example 2: Mixed Format Specifiers

```c
char *name = "Ahmed";
int age = 21;
int score = 1337;

ft_printf("Student: %s, Age: %d, Score: %d%%\n", name, age, score);
```

**Output:**
```
Student: Ahmed, Age: 21, Score: 1337%
```

### Example 3: Pointer and Unsigned

```c
int number = 42;
int *ptr = &number;

ft_printf("Address: %p\n", ptr);
ft_printf("Unsigned: %u\n", 4294967295U);
```

## 🧪 Testing

### Test with basic functionality:

```c
#include "ft_printf.h"
#include <stdio.h>

int main(void)
{
    int ft_ret; 
    int std_ret;

    ft_ret = ft_printf("ft_printf: %d %s\n", 42, "test");
    std_ret = printf("printf: %d %s\n", 42, "test");
    
    printf("ft_printf returned: %d\n", ft_ret);
    printf("printf returned: %d\n", std_ret);
    
    return (0);
}
```

### Test edge cases:

```bash
# Test with NULL strings
ft_printf("%s\n", NULL);

# Test with empty strings
ft_printf("%s\n", "");

# Test with zero
ft_printf("%d\n", 0);
```

## 🔧 Technical Details

### Variadic Functions

The function uses variadic arguments to handle multiple parameters:

```c
#include <stdarg.h>

int ft_printf(const char *format, ...)
{
    va_list args;
    va_start(args, format);
    
    // Process format string and arguments
    
    va_end(args);
    return (count);
}
```

### Format String Parsing

The function parses the format string character by character: 
- Regular characters are printed directly
- `%` characters trigger format specifier parsing
- Format specifiers are processed according to their type

### Memory Management

- Efficient string building without excessive memory allocation
- Proper cleanup of allocated memory
- No memory leaks in any circumstances

```bash
# Mandatory compilation
make

# With additional flags
gcc -Wall -Wextra -Werror -I. -c ft_printf.c -o ft_printf. o

# Debug compilation
gcc -Wall -Wextra -Werror -g ft_printf.c main.c -o debug_printf
```

## 📋 Requirements

- Written in C
- Follows the Norm (42 coding standard)
- No memory leaks
- Handles all specified format specifiers
- Identical behavior to original printf
- Efficient implementation
- Works with edge cases (NULL, empty strings, etc.)

## 🎓 42 School Project

This project is part of the 42 School common core curriculum. It focuses on:
- Variadic functions in C
- Format string parsing
- Memory management
- Code organization
- Testing and debugging

---

<p align="center">
	<i>Made with ❤️ by <a href="https://github.com/A7medCherifi">Acherifi</a></i>
</p>