// & This is the library for the CS50 Harvard Course
#include <cs50.h>
// & This is the standard library for the inputs/outputs
#include <stdio.h>
// & This is the library for strings
#include <string.h>

int main(void)
{
    string name = get_string("Name: ");

    // int n = strlen(name);

    // printf("%i\n", n);

    // ~ Can get rid of int and nest the function
    printf("%i\n", strlen(name));
}
