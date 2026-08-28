#include <cs50.h>
#include <stdio.h>

// & Create a program that lets the user input their name when the program is running instead of using get_string

// ~ This is the 2nd version for the prototype for main
int main(int argc, string argv[])
{
    // ~ Used argv[1] to get the 1st value after the programs name
    printf("hello, %s\n", argv[1]);

    // ~ argv[0] will get the programs name
    printf("hello, %s\n", argv[0]);
    
    // ~ If the user does not enter a name in the command line it will be NULL
}
