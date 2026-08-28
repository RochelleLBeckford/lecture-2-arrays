// & This is the library for Harvard CS50 course tools: such as get_int()
#include <cs50.h>
// & This is the standard library for input/output tools: such as printf()
#include <stdio.h>

int main(void)
{
    string name = get_string("What's your name? ");
    printf("hello, %s\n", name);
}

