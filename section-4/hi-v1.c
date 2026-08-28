// & This is the standard library for inputs/outputs tools: such as printf()
#include <stdio.h>

int main(void)
{
    char c1 = 'H';
    char c2 = 'I';
    char c3 = '!';

    // ~ %c is the format code for char
    // printf("%c %c %c\n", c1, c2, c3);

    // ~ If change %c to %i the ACSII values each character will print instead
    // ~ Char is essentially an integer
    printf("%i %i %i\n", c1, c2, c3);
}



