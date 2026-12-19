// * passing 10 from a function as an args
#include <stdio.h>

// * function declaration
void demo(int x);
void dummy(int x);

int main()
{
    // & function calling
    demo(10);

    int a = 90;
    dummy(a);
    return 0;
}

// * function Definition
void demo(int x)
{
    printf("Demo :: X : %d\n", x);
    printf("Demo :: %d^2 : %d\n", x, x * x);
}

void dummy(int x)
{
    printf("Dummy :: X : %d\n", x);
}