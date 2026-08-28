// & This is the library for Harvard CS50 tools: such as get_int()
#include <cs50.h>
// & This the standard liibrary for the input/output tools: such as printf()
#include <stdio.h>

// ~ Function Prototype: specifies whats its name is, inputs & outputs are if any
void print_column(int height);

int main(void)
{
    // & Going to ask the user for the height of a Pyramid
    int h = get_int("Height of the Pyramid is: ");
    // ~ Takes in an input "h" -> how many bricks the user wants to print
    // ~ Can create this function myself
    print_column(h);
}

// ~ Helper function: This will print the value of h
void print_column(int height)
{
    // for (int i = 0; i <= height; i++) {
    //~ Logical error in the for loop: i <= height
    // ~ Need to change to i < height then desired number for h will print that number of blocks instead of an extra block
    for (int i = 0; i < height; i++) {
        printf("#\n");
    }
}
