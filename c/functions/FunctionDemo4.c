#include <stdio.h>

// * function declaration
void checkPrime();

int main()
{
    checkPrime();
    return 0;
}

// * function definition
void checkPrime()
{
    int n;
    int count = 0;
    printf("Enter a number : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;
        }
    }

    if (count == 2)
    {
        printf("%d is prime", n);
    }
    else
    {
        printf("%d is not prime", n);
    }
}

// & Task :  find the reverse of a number 