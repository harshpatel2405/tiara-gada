// * copy elements of one array into another

#include <stdio.h>

int main()
{
    int n = 5;
    int originalArray[5];
    int copyArray[5];
    int i;

    for (i = 0; i < n; i++)
    {
        printf("Enter ar[%d] : ", i);
        scanf("%d", &originalArray[i]);
    }

    // * copy data of original array into copy array
    for (i = 0; i < n; i++)
    {
        copyArray[i] = originalArray[i];
    }

    // * print copy array
    for (i = 0; i < n; i++)
    {
        printf("%d\t", copyArray[i]);
    }

    return 0;
}