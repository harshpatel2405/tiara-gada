//  * print 1 to 10
// * print sum of 1 to 10

#include <stdio.h>

// * function declaration
void print1();
void sum();

int main()
{
    // * function calling
    print1();
    sum();
    return 0;
}

// * function declaration
void print1()
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d\t", i);
    }
    printf("\n");
}

void sum()
{
    int sum = 0;
    for (int i = 1; i <= 10; i++)
    {
        sum += i;
    }
    printf("Sum : %d\n", sum);
}