#include <stdio.h>

int main()
{
    char arr[40];

    printf("Enter your name : ");
    // scanf("%s", arr); // * dont work for space as an input 

    // * scanset -- works for space as well 
    scanf("%[^\n]", arr);

    printf("Name : %s", arr);
    return 0;
}