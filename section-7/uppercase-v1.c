// & This is the library for the CS50 Harvard Course
#include <cs50.h>
// & This is the standard library for inputs/outputs
#include <stdio.h>
// & This is the library for strings
#include <string.h>

int main(void)
{
    // ~ Get a string from the user for before uppercase
    string s = get_string("Before: ");

    // ~ Then print the after which is the uppercase of the string
    printf("After:  ");

    // ~ This will iterate over the entire length of the string
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        // ~ This will change the user input from lowercase to uppercase
        // ~ If s[i] is lowercase
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            // ~ Subtract some value (32 as it is 32 to get from lowercase to uppercase character in ASCII) from that lowercase character
            // ~ s[i] - 32 -> subtracting 32 from the current character in the string 
            printf("%c", s[i] - 32);
        }
        // ~ If the letter is not lowercase then will just print it out w/o doing any mathematics to it
        else
        {
            printf("%c", s[i]);
        }
    }
    // ~ Want a new line at the end of my program
    printf("\n");
}
