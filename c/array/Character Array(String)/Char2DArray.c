#include <stdio.h>

int main()
{
    char names[3][40];

    for (int i = 0; i < 3; i++)
    {
        printf("Enter name %d : ", i);
        scanf("%[^\n]", names[i]);

        getchar(); // * removes \n(newline) from the input buffer
    }

    for (int i = 0; i < 3; i++)
    {
        printf("Name %d : %s\n", i, names[i]);
    }
    return 0;
}