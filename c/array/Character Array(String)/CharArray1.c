#include <stdio.h>

int main()
{
    // char arr[] = {'H','a','r','s','h',' ','P','a','t','e','l'};
    // char arr[30] = "Harsh Patel";



    char arr[30];

    printf("Enter your name : ");
    for (int i = 0; i < 30; i++)
    {
        scanf("%c", &arr[i]);
    }

    for (int i = 0; i < 30; i++)
    {
        printf("%c", arr[i]);
    }
    return 0;
}