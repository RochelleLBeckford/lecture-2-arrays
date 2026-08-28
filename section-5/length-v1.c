// & This is the library for the CS50 Harvard Course
#include <cs50.h>
// & This is the standard library for inputs/outputs
#include <stdio.h>

int main(void)
{
    // ~ Prompt the user for their name
    string name = get_string("Name: ");

    // ~ Counting the number of characters in a string
    // ~ Getting the length
    int n = 0;

    // ~ While the persons name at the location does not equal NUL character (the end of the array) add 1 to the value of n
    // ~ At each location if it does not equal to 0 the while loop will keep going
    while (name[n] != '\0')
    {
        n++;
    }
    // ~ Print out the value of n
    printf("%i\n", n);
}

