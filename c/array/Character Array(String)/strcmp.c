// * 7. Compare     -- strcmp() -- returns the result for two string are same or not (0 - same , !0 - not same)

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[30] = "Hello";
    char str2[30] = "hello";

    // & compare using string function
    printf("String Function -- '%s' == '%s' : ", str1, str2);
    int result = strcmp(str1, str2);
    // printf("%d\n", result);
    printf("%s\n", (result == 0 ? "Equal" : "Not Equal"));
    // printf("%s\n", (result == 0 ? "Equal" : (result == 1) ? "String 1 is bigger"
    //                                                       : "String 2 is bigger"));

    // & compare using logic
    printf("Logic -- '%s' == '%s' : ", str1, str2);

    if (strlen(str1) == strlen(str2))
    {
        int i = 0;
        int equal = 1;
        while (str1[i] != '\0')
        {
            if (str1[i] != str2[i])
            {
                printf("Not Equal");
                equal = 0;
                break;
            }
            i++;
        }

        if (equal == 1)
        {
            printf("Equal");
        }
    }
    else
    {
        printf("Not Equal as Length Not Same");
    }

    return 0;
}