#include <stdio.h>

// * function declaration -- both ways are valid
// void demo(int, int);  // & -- compiler is interested in knowing the number and type of arguments
void demo(int x, int y); // & --  even if arg variable is there , it is not imp in function declaration

int main()
{
    int a = 90, b = 89;
    demo(a, b); // * actual parameters // * call by value
    return 0;
}

void demo(int p, int q) // * formal parameters
{
    printf("P : %d\nQ : %d\n", p, q);
}