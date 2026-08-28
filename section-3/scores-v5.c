// & This is the library for the Harvard CS50 course tools: such as get_int()
#include <cs50.h>
// & This is the standard library for input/output tools: such as printf()
#include <stdio.h>


// ~ Prototype function: let the compiler know that this function exists
float average(int length, int numbers[]);

int main(void)
{
    // ~ Create a variable that will not change & capitalize it to make visually clear that it is a const variable to anyone who will read my code
    const int N = 3;
    // ~ Now the number of integers in the array will not be hard coded but a variable instead
    int scores[N];

    // ~ Instead of hardcoding use a variable that will house the number of integers in the array and ideally how many times the for loop will iterate
    for (int i = 0; i < N; i++)
    {
        // ~ Index into the array at the right location
        // ~ Using get_int() once inside of a loop
        scores[i] = get_int("Score: ");
    }

    // ~ Use the function average to pass in the scores whose average from the average() -> this will make the code even more dynamic
    // ~ Also the length of the array
    // ~ have to also pass in how many numbers in the array which shows the length of the array (dont in C)
    printf("Average: %f\n", average(N, scores));
}

// ~ Move this function below int main and add a prototype function above int main() so it knows that it exists
// ~ Define a function named average that takes in an array of numbers
// float average(int numbers[])
// ~ Will take in another input to get the length of the array
float average(int length, int numbers[])
{
    int sum = 0;
    // ~ i < length (the number of numbers in the array)
    for (int i = 0; i < length; i++)
    {
        // ~ sum = current sum + what ever is in the numbers array at that location
        // sum = sum + numbers[i];
        // ~ This is the samething just more condensed
        sum += numbers[i];
    }
    // ~ Return this value -> the actual average
    // ~ The sum of all of the scores / the total number of scores = average
    // ~ The returned values are the calcuated value and will then be used by printf() and shown there
    // ~ currently dividing integer by integer so not getting the decimal points to show my actual score in detail
    // return sum / length;
    // ~ By making one thing in the math a decimal everything else will be promated to a decimal as well
    return sum / (float) length;
}
