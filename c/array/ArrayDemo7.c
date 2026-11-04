#include <stdio.h>

// * find the max array element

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

    // ^ max array element
    int max = arr[0];

    for (i = 0; i < n; i++)
    {
        if (max < arr[i])
        {
            max = arr[i];
        }
    }

    printf("Max Element is %d", max);
    return 0;
}