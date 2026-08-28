// & This is the library for the Harvard CS50 course: such as get_string
#include <cs50.h>
// & This is the standard library for the input/output tools: such as printf()
#include <stdio.h>

int main(void)
{
    string name = get_string("What's your name? ");
    // printf("hello, world\n");

    // ~ Add format code: a string placeholder so the input from the user will show
    printf("hello, %s\n", name);
}
