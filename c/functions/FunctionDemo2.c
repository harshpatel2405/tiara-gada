#include <stdio.h>

// * function declaration
void welcome();
void watchingTmkoc();

int main()
{
    // * function calling
    welcome();
    watchingTmkoc();

    welcome();
    watchingTmkoc();
    return 0;
}

// * function definition
void welcome()
{
    printf("Welcome to the kapil Sharma Show\n");
}

void watchingTmkoc()
{
    printf("Watching TMKOC\n");
}