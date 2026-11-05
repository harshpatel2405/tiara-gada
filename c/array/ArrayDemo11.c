// * Check whether an array is a palindrome.

//    0  1  2  3   4
// ^ [1, 2, 3, 2 , 1]
//    0  1  2   3   4   5
// ^ [1, 2, 4 , 4 , 2 , 1]

// left = 0 , right = n - 1
// left == right   left++; right--;

// left < right

#include <stdio.h>

int main()
{
    int n = 5;
    int arr[5];
    int i;

    // ^ loop scanning
    for (i = 0; i < n; i++)
    {
        printf("Enter arr[%d] : ", i);
        scanf("%d", &arr[i]);
    }

    // * check array is palindrome..
    int left = 0;      // index
    int right = n - 1; // index
    int isPalindrome = 1;

    while (left < right)
    {
        if (arr[left] != arr[right])
        {
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (isPalindrome == 0)
    {
        printf("Array is not palindrome..");
    }
    else
    {
        printf("Array is palindrome..");
    }

    return 0;
}