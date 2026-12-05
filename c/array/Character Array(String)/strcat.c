// * 4. concatenate -- strcat() -- concatenates data of string2 into string1

#include <stdio.h>
#include <string.h>

int main()
{
    // & concatenate using string function
    char original1[30] = "Hello World";
    char concatenate1[30] = "Namsaste ,";
    printf("String Function : Before Concatenate : '%s' :: ", concatenate1);
    strcat(concatenate1, original1);
    printf("After Concatenate : '%s'\n", concatenate1);

    // & concatenate using logic
    char original2[30] = "Hello World";
    char concatenate2[30] = "Namsate ,";
    int i = 0;
    printf("Logic : Before Concatenate : '%s' :: ", concatenate2);
    int length = strlen(concatenate2);

    while (original2[i] != '\0')
    {
        concatenate2[i + length] = original2[i];
        i++;
    }
    concatenate2[i + length] = '\0';
    printf("After Concatenate : '%s'\n", concatenate2);

    return 0;
}
