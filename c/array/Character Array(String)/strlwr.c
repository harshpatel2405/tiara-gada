// * 3. lower       -- strlwr() -- converts string into lowercase
#include <stdio.h>
#include <string.h>

int main()
{
    // & 1. lowercase using strlen function -- it is modifying Original Array
    char str1[50] = "HELLO World";
    printf("String Function -- Lowercase of '%s' is ", str1);
    strlwr(str1);
    printf("'%s'\n", str1);

    // & 2. lowercase using logic
    char str2[50] = "HELLO World";
    int i = 0;
    printf("Logic -- Lowercase of '%s' is ", str2);
    while (str2[i] != '\0')
    {
        if (str2[i] >= 'A' && str2[i] <= 'Z')
        {
            str2[i] = str2[i] + 32;
        }
        i++;
    }
    printf("'%s'\n", str2);

    return 0;
}