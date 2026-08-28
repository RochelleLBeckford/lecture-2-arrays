// & This is the library for Harvard CS50 course
#include <cs50.h>
// & This is the library for character functions
#include <ctype.h>
// & This is the library for standard inputs/outputs
#include <stdio.h>
// & This is the library for string functions
#include <string.h>

int main(void)
{
    // & Create a program that prints lowercase characters to uppercase
    // ~ Get a string from the user for before everything is changed to uppercase
    string s = get_string("Before: ");
    // ~ Then print the string after it becomes uppercase
    printf("After: ");

    // ~ This will iterate over the entire length of the string
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        // ~ Print the toupper version of that same letter and let the function iteslf realize if it is uppercase just pass it through but if it is lowercase change it first then pass it through
        printf("%c", toupper(s[i]));
    }
    printf("\n");
}

