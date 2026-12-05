// * 2. Upper       -- strupr() -- converts string into uppercase
#include <stdio.h>
#include <string.h>

int main()
{
    // & 1. uppercase using strlen function -- it is modifying Original Array
    char str1[50] = "Hello World";
    printf("String Function -- Uppercase of '%s' is ", str1);
    strupr(str1);
    printf("'%s'\n", str1);

    // & 2. uppercase using logic
    char str2[50] = "Hello World";
    int i = 0;
    printf("Logic -- Uppercase of '%s' is ", str2);
    while (str2[i] != '\0')
    {
        if (str2[i] >= 'a' && str2[i] <= 'z')
        {
            str2[i] = str2[i] - 32;
        }
        i++;
    }
    printf("'%s'\n", str2);

    return 0;
}