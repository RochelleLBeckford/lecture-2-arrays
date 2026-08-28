// & This is the library for CS50 Harvard Course
#include <cs50.h>
// & This is the standard inputs/outputs library
#include <stdio.h>

int main(void)
{
    // ~ Create an array of 2 strings instead of integers. Specify type, name, & size
    string words[2];
    words[0] = "HI!";
    words[1] = "BYE!";

    // printf("%s\n", words[0]);
    // printf("%s\n", words[1]);

    // ~ Not that this normal but can go into the array and get each character of the string in the array
    // ~ The first word in the array
    printf("%c%c%c\n", words[0][0], words[0][1], words[0][2]);

    // ~ The second word in the array
    printf("%c%c%c%c\n", words[1][0], words[1][1], words[1][2], words[1][3]);
}
