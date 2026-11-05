// * Swap the first and last elements.

#include <stdio.h>

int main()
{
    int n = 5, i;
    int arr[5];

    // * loop scanning
    for (i = 0; i < n; i++)
    {
        printf("Enter arr[%d] : ", i);
        scanf("%d", &arr[i]);
    }

    // ^ Loop Printing
    printf("Before Swapping : ");
    for (i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    // * swapping first and last element

    int temp = arr[0];
    arr[0] = arr[n - 1];
    arr[n - 1] = temp;

    printf("\nAfter Swapping : ");
    // ^ Loop Printing
    for (i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    return 0;
}