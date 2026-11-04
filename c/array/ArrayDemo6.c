// * sum and multiplication of array elements
#include <stdio.h>
int main()
{
    int n = 5, i;
    int arr[5];

    // ^ loop scanning
    for (i = 0; i < n; i++)
    {
        printf("Enter arr[%d] : ", i);
        scanf("%d", &arr[i]);
    }

    // ^ sum and multiplication
    int sum = 0;
    int mul = 1;
    for (i = 0; i < n; i++)
    {
        sum = sum + arr[i];
        mul = mul * arr[i];
    }
    printf("\nSum : %d\n", sum);
    printf("Multiplication : %d\n", mul);

    // ^ sum of even elements
    int sumE = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            sumE += arr[i];
        }
    }
    printf("Even Sum : %d", sumE);

    return 0;
}