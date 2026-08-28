// & This is the standard library for the input/output tools: such as printf()
#include <stdio.h>

int main(void)
{
    // ~ A variable called scores with room for 3 integers
    int scores[3];
    // ~ Initialize the variables or put 3 values in the array
    // ~ Have one variable and indexing into it
    scores[0] = 72;
    scores[1] = 73;
    scores[2] = 33;

    printf("Average: %f\n", (scores[0] + scores[1] + scores[2]) / 3.0);
}
