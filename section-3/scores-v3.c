// & This the library for the Harvard CS50 course tools: such as get_int()
#include <cs50.h>
// & This is the standard library for the input/output tools: such as printf()
#include <stdio.h>

int main(void)
{
    // ~ A variable calles scores with room for 3 integers
    int scores[3];
    // ~ This will make the program more dynamic by getting the score from the user instead of hardcoding it in
    scores[0] = get_int("Score 1: ");
    scores[1] = get_int("Score 2: ");
    scores[2] = get_int("Score 3: ");

    printf("Average: %f\n", (scores[0] + scores[1] + scores[2]) / 3.0);
}

