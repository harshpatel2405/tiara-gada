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

    // & matrix
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            printf("%d\t", array[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    // & row sum
    for (int i = 0; i < row; i++)
    {
        int rowSum = 0;
        for (int j = 0; j < column; j++)
        {
            rowSum += array[i][j];
        }
        printf("%d\t", rowSum);
    }


    return 0;
}

// 1 2 3  | 6
// 4 5 6  | 15
// 7 8 9  | 24