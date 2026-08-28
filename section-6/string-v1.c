// & This is the library for the Harvard CS50 Course
#include <cs50.h>
// & This is the standard library for inputs/outputs
#include <stdio.h>
// & This is the library for strings
#include <string.h>

int main(void)
{
    // ~ Create a program that prints a string character by character
    string s = get_string("Input:  ");
    // ~ Create a variable to store the length of the array instead of calling the strlen function everytime the loop iterates
    // int n = strlen(s);

    printf("Output: ");

    // ~ i < strlen(s) -> the length of the string from the user
    // for (int i = 0; i < strlen(s); i++)
    // ~ now using a variable that will house the length of the string instead of the function
    // for (int i = 0; i < n; i++)
    // ~ If want to initialize 2 variables have to do it before the ;
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        // ~ Each iteration print out just one character in the string
        printf("%c\n", s[i]);
    }
    // ~ This will move the character to a new line
    printf("\n");
}
