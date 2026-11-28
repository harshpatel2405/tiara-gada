// * Count how many times a given element appears.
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

    // & ask for element
    int element;
    printf("Enter the target element : ");
    scanf("%d", &element);

    // & search the count of the element
    int count = 0;

    for (i = 0; i < n; i++)
    {
        if (arr[i] == element)
        {
            printf("Index : %d\n", i);
            count++;
        }
    }

    if (count > 0)
    {
        printf("'%d' is present in array '%d' times", element, count);
    }
    else
    {
        printf("Element is not present in the array");
    }

    return 0;
}