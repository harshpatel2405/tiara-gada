#include <stdio.h>

// * function declaration
void countEven(int, int);

int main()
{
    int a = 67, b = 90;
    countEven(a, b); //* function call
    return 0;
}

void countEven(int r, int s)
{
    int count = 0;
    for (int i = r; i <= s; i++)
    {
        if (i % 2 == 0)
        {
            count++;
        }
    }
    printf("Count of Even Numbers between %d and %d is %d\n", r, s, count);
}

// * Task : countOdd, sumEven , sumOdd