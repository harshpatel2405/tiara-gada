// * 1. Length      -- strlen() -- returns length of the string

#include <stdio.h>
#include <string.h>

int main()
{
    char str[50];

    printf("Enter a string : ");
    scanf("%[^\n]", str);

    // & 1. length using strlen function
    int length = strlen(str);
    printf("String Function -- Length of '%s' is %d\n", str, length);

    // & 2. length using logic
    int i = 0;
    int count = 0;
    while (str[i] != '\0')
    {
        count++;
        i++;
    }
    printf("Logic -- Length of '%s' is %d\n", str, count);

    return 0;
}