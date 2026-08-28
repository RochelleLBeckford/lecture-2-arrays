// & This is the library for Harvard CS50 Course
#include <cs50.h>
// & This is the library for functions for characters
#include <ctype.h>
// & This is the standard library for the inputs/outputs
#include <stdio.h>
// & This is the library for functions for strings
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
        // ~ If s[i] is lowercase
        // ~ islower() from ctype library -> will only uppercase of the character is actually lowercase
        if (islower(s[i]))
        {
            // ~ Subtract 32 (the number between uppercase and lowercase chatacters in ASCII table) from lower cas character
            // printf("%c", s[i] - 32);
            // ~ Instead of using s[i] - 32 -> toupper(s[i])
            printf("%c", toupper(s[i]));
        }
        // ~ If the letter is not lowercase then it will just print it out w/o doing any mathematics to it
        else
        {
            printf("%c", s[i]);
        }
        // ~ Want a new line at the end of the program -> in the wron place logical error
        // ~ Needs to be outside the for loop so the string printed in "After: " is on the same line
        // printf("\n");
    }
    printf("\n");
}
