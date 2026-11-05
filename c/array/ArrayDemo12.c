// * Check whether an array is sorted in ascending order

#include <stdio.h>

//    0 1 2 3 4
// * [1,2,3,4,5]   -> 1 index element  < 2 index element

int main()
{
    int i;
    int n = 5;
    int arr[5];

    // ^ loop scanning
    for (i = 0; i < n; i++)
    {
        printf("Enter arr[%d] : ", i);
        scanf("%d", &arr[i]);
    }

    // ^ array is in ascending order or not
    int isAscending = 1;
    for (i = 0; i < n - 1; i++)
    {
        if (arr[i] <= arr[i + 1])
        {
            continue;
        }

        isAscending = 0;
    }

    if (isAscending == 0)
    {
        printf("Array is not in ascending order");
    }
    else
    {
        printf("Array is in ascending order");
    }
    return 0;
}