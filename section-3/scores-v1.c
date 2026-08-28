// & This is the standard library for inputs/output tools: such as printf()
#include <stdio.h>

int main(void)
{
    // ~ This program will calculate my average scores on problem sets
    int score1 = 72;
    int score2 = 73;
    int score3 = 33;

    // printf("Average: %i\n", (score1 + score2 + score3) / 3);

    // ~ can use float format code to try and get the full average including decimal points
    // ~ can use %f for doubles as well
    // printf("Average: %f\n", (score1 + score2 + score3) / 3);

    // ~ By adding a decimal to any of your math it will promate everything to a float instead of having to go back and change all the int variables to float
    printf("Average: %f\n", (score1 + score2 + score3) / 3.0);
}
