// & This is the standard library for the input/output tools: such as printf()
#include <stdio.h>

int main(void)
{
    // ~ Print out a for loop that prints out 3 bricks
    // for (int i = 0; i <= 3; i++)
    // ~ Instead of <=3 just < 3 -> now 3 bricks will print
    for (int i = 0; i < 3; i++)
    {
        // ~ Temporarily print out the value of i to understand why I am getting 4 bricks instead of 3
        // printf("i is %i\n", i);
        printf("#\n");
    }
}
