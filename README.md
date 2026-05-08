*This project has been created as part of the 42 curriculum by olnovyts.*
## Description
ft_printf is a function that simplifies for developers managing the output of values. It handles the output of strings, integers, pointers and etc.

Detailed mask description:

- **%s** - string (as definied by C standart)
- **%c** - character
- **%d** - decimal
- **%i** - printf trears %d and %i *the same way*
- **%x** - hex (lowercase)
- **%X** - hex (uppercase)
- **%u** - unsigned int
## Instructions 
### Usage
Include `ft_printf.h` in your project. Example call:
```C
ft_printf("%s %d", "Hello World!", 42);
```
### Build info
`make (all)` - builds libftprintf.a 

`make clean` - cleans .o files

`make fclean` - cleans .o files and libftprintf.a bin

`make re` - rebuilds the project

Make sure you linked the library to your executable with ```-L. -lftprintf``` args.
## Resources
- https://cppreference.com/
- https://stackoverflow.com/ 
- AI was used to better understand variadic funcs.
