#include <cs50.h>
#include <stdio.h>

int main(int argc, string argv[])
{
    if (argc !=2)
    {
        // ~ Tell the user they did not use my program correctly
        printf("Missing command-line arguement\n");
        // ~ Error code for this
        return 1;
    }
    printf("hello, %s\n", argv[1]);
    // ~ Means users successfully used my code correctly
    return 0;
}
