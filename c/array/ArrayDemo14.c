// *b  Find the second-largest element in an array.
#include <stdio.h>

int main()
{
    int n = 5;
    int arr[n];
    int i;

    // & scanning the array
    for (i = 0; i < n; i++)
    {
        printf("Enter arr[%d] : ", i);
        scanf("%d", &arr[i]);
    }

    // & finding largest and second Largest
    int largest = -1;
    int secondLargest = -1;

    for (int i = 0; i < n; i++)
    {
        if (largest < arr[i])
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (secondLargest < arr[i] && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }

    if (secondLargest == -1)
    {
        printf("All Elements are same.. There are no distinct Element");
    }
    else
    {
        printf("Largest : %d\n", largest);
        printf("Second Largest : %d\n", secondLargest);
    }

    return 0;
}