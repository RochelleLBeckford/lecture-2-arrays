#include <cs50.h>
#include <stdio.h>

int main(int argc, string argv[])
{

// ~ To not get a NULL value, check if the user entered a name
    if (argc == 2)
    {
        printf("hello, %s\n", argv[1]);
    }
    else
    {
        printf("hello, world\n");
    }
}
