// & Harvard CS50 Course library
#include <cs50.h>
// & Standard inputs/outputs library
#include <stdio.h>

int main(void)
{
    // & Create a simple program to get the users name
    // ~ Create variable to get name from user prompt
    string answer = get_string("What's your name: ");
    // ~ Use string format code to print out answer
    printf("hello, %s\n", answer);
}
