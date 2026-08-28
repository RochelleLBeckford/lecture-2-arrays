// & This is the Harvard CS50 Library
#include <cs50.h>
// & This is the standard library for input/output tools
#include <stdio.h>

int main(void)
{
    // ~ In C have to use cs50 library so that the compiler knows what this word string is
    string s = "HI!";
    // printf("%s\n", s);

    // ~ A string is ideally an array of characters
    // printf("%c%c%c\n", s[0], s[1], s[2]);

    // ~ Under the hood to see the actual value of these characters (ASCII)
    // printf("%i %i %i\n", s[0], s[1], s[2]);

    // ~ Look one location past the end of the array
    printf("%i %i %i %i\n", s[0], s[1], s[2], s[3]);
}
