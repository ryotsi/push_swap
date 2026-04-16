*This project has been created as part of the 42 curriculum by faniraza.*

# FT_PRINTF

## Description
**`Ft_printf`** is a fundamental project developed as part of a school program implemented in 42 schools, This project is a custom implementation of the standard C function `printf`. The goal is to create a reusable tool that overcomes the limitations of basic functions such as `ft_putnbr`, `ft_putchar` or `ft_putstr`.  
This project allowed me to better understand variadic functions using the stdarg.h library, the logic behind string parsing, and how to effectively manipulate variable arguments to build a flexible output function.

### Available conversions

* %c : Prints a single character.
* %s : Prints a string (as defined by the common C convention).
* %p : The void * pointer argument has to be printed in hexadecimal format.
* %d : Prints a decimal (base 10) number.
* %i : Prints an integer in base 10.
* %u : Prints an unsigned decimal (base 10) number.
* %x : Prints a number in hexadecimal (base 16) lowercase format.
* %X : Prints a number in hexadecimal (base 16) uppercase format.
* %% : Prints a percent sign.

## Instructions

I use `cc` as my compiler with the `flags` that i will list, in my Makefile
>**-Wall**  
>&nbsp;#Enables primary warnings  
>**-Werror**  
>&nbsp;#Adds additional checks  
>**-Wextra**  
>&nbsp;#Converts warnings into erros  

To compile the library, run :
```bash
make
```

Aivalable makefile rules
```bash
make all      #Complie the entire project
make fclean   #Remove object files and libft.a
make clean    #Remove object files
make re       #Recompile the library
```

After using `make` command, if you need to compile your program (Example: main.c) with `libft`, use the command :
```bash
cc -Wall -Werror -Wextra main.c libftprintf.a
```

## Resources

### References

I used [YouTube](youtube.com) tutorials to better understand how stdarg.h functions work.  
To better understand printf and how it works, I consulted its documentation (man printf) on the [koor.fr](https://koor.fr/C/cstdio/fprintf.wp) website.  
I also used [Google translate](https://translate.google.com/?hl=fr) to better understand the topics.

### Ai Usage

AI tools were used strictly as a learning catalyst. I primary used Google's AI mode to:
* Deepen my understanding of variadic functions (stdarg.h) and their behavior
* Clarify complex memory management and pointer arthmetic
* Refine my grasp of algorithmic logic and edge-case handling

### Usage exemple

```bash
#include "includes/ft_printf.h"

int	main(void)
{
	char	*name;
	int		level;
	int		gold;
	int		len;

	name = "Kratos";
	level = 42;
	gold = 2569;
	len = ft_printf("Player : %s | Level : %d | Gold : %d\n", name, level, gold);
	ft_printf("len = %d\n", len);
	return (0);
}
```

## Algorithm & Data Structures

At the core of `ft_printf` is a sequential traversal logic: the algorithm traverses the string from start to finish processing each element one by one.

### The parsing function

- Literal Charcaters: Directly written to the standard output.  
- Format Specifiers (%): When a `%` is encountered, the control is passed to a dispatcher fonction (parse). The function identifies the specifier (c, s, p, d, i, u, x, X, %) and calls the corresponding sub-function located in other files to handle the argument.

### Variadic Functions

To handle a variable number of arguments, I implemented the <stdarg.h> library. The algorithm uses:
- **va_list**: To store the list of arguments.  
- **va_start**: To initialize the argument list to point to the first optional argument.    
- **va_arg**: To retrieve each argument based on its expected type.  
- **va_end**: Performs the necessary cleanup before the function returns to prevent memory leaks or undefined behavior.

### Data handling

Since ft_printf requires immediate processing and output, no complex persistent data structures (like linked lists) were necessary. Instead, I used:
- **Recursion** : for numeric conversions (eg: decimal to hexadecimal or base 10) to handle character ordering without extra buffers.
- **Buffer management** : I relied on direct writes to optimize memory usage.