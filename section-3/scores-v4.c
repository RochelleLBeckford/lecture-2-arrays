// & This is the library for the Harvard CS50 course tools: such as get_int()
#include <cs50.h>
// & This is the standard library for input/output tools: such as printf()
#include <stdio.h>


int main(void)
{
    // ~ Variable for the numbers of integers in the array and how many times it will iterate
    // int n = 3;
    //~ Style wise when you have a variable that should not change it should be labeled a constant in front of the type of the variable
    // ~ Visually clear to make sure anyone looking at my code knows it is a constant it should be capitalized
    const int N = 3;
    // ~ A variable called scores with room for 3 integers
    int scores[3];

    // ~ Using a for loop would clean up the code from being so repetitive
    // for (int i = 0; i < 3; i++)
    // ~ Instead of hardcoding use a variable that will house the number of integers in the array and ideally how many times the for loop will iterate
    for (int i = 0; i < N; i++)
    {
        // ~ Index into the array at the right location
        // ~ Using get_int() once inside of a loop to get an int from the user at the location of i
        scores[i] = get_int("Score: ");
    }

    // ~ This still has indexing into the array at hardcoded locations -> can be more dynamic
    printf("Average: %f\n", (scores[0] + scores[1] + scores[2]) / 3.0);
}
 