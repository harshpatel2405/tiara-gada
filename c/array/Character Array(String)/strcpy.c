// * 5. copy        -- strcpy() -- copies data from string1 into string2
#include <stdio.h>
#include <string.h>

int main()
{
    // & copy using string function
    char original1[30] = "Hello World";
    char copy1[30];
    printf("String Function : Before Copy : '%s' :: ", copy1);
    strcpy(copy1, original1);
    printf("After Copy : '%s'\n", copy1);

    // & copy using logic
    char original2[30] = "Hello World";
    char copy2[30];
    int i = 0;
    printf("Logic : Before Copy : '%s' :: ", copy2);

    while (original2[i] != '\0')
    {
        copy2[i] = original2[i];
        i++;
    }
    copy2[i] = '\0';
    printf("After Copy : '%s'\n", copy2);

    return 0;
}