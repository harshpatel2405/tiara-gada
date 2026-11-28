#include <stdio.h>

int main()
{
    // int arr[][]= {{1, 2, 3, 4},{5, 6, 7, 8}, {9, 1 , 2,3}};

    

// print odd elements 
// sum of even elements

    int row = 3;
    int column = 3;
    int array[3][3];

    // & scanning 2d array
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("Enter array[%d][%d] : ", i, j);
            scanf("%d", &array[i][j]);
        }
        printf("\n");
    }

    // & print normally
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("array[%d][%d] : %d\n", i, j, array[i][j]);
        }
        printf("\n");
    }

    // & matrix
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("%d\t", array[i][j]);
        }
        printf("\n");
    }

    // & sum and multiplication of all elements
    int sum = 0;
    int mul = 1;

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            sum += array[i][j];
            mul *= array[i][j];
        }
    }
    printf("Sum of All Elements : %d\n", sum);
    printf("Multiplication of all elements : %d\n", mul);

    return 0;
}