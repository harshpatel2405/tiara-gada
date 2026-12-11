// ^ 1. without arguments , without return type

#include <stdio.h>

// * function declaration
void greet();

int main()
{
    // * function calling
    greet();
    return 0;
}

// * function definition
void greet()
{
    printf("Hello User , Welcome to the code .. ");
}