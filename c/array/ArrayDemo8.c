#include <stdio.h>

int main()
{
    int n = 5;
    int arr[5];
    int i;

    // * loop scanning
    for (i = 0; i < n; i++)
    {
        printf("Enter arr[%d] : ", i);
        scanf("%d", &arr[i]);
    }

    // * search an element (first occurence) (Linear Search)
    int target;
    int found = 0;
    printf("Enter the element you want to search : ");
    scanf("%d", &target);

    for (i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            found = 1;
            printf("Element Found at index : %d\n", i);
            break; // * comment this if you want all occurences
        }
    }

    if (found == 0)
    {
        printf("Element Not Found..");
    }
    return 0;
}