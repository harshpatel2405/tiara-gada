// * Check Palindrome String -- MADAM -- MADAM   -> Dog -> goD

#include <stdio.h>

int main()
{
    char str[40];

    printf("Enter the String : ");
    scanf("%[^\n]", str);

    // * length of the String
    int i = 0;
    int length = 0;
    while (str[i] != '\0')
    {
        length++;
        i++;
    }

    // * checking palindrome
    int palindrome = 1;
    for (i = 0; i < length / 2; i++)
    {
        if (str[i] != str[length - i - 1])
        {
            palindrome = 0;
            break;
        }
    }

    if (palindrome == 1)
    {
        printf("String '%s' is Palindrome", str);
    }
    else
    {
        printf("String '%s' is not Palindrome", str);
    }

    return 0;
}
