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

    // & Primary Diagonal
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            if (i == j)
            {
                printf("%d\t", array[i][j]);
            }
            else
            {
                printf("\t");
            }
        }
        printf("\n");
    }

    printf("\n");
    // & Secondary Diagonal
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            if (i + j == row - 1)
            {
                printf("%d\t", array[i][j]);
            }
            else
            {
                printf("\t");
            }
        }
        printf("\n");
    }

    printf("\n");
    // & Both Diagonal
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < column; j++)
        {
            if (i + j == row - 1)
            {
                printf("%d\t", array[i][j]);
            }
            else if (i == j)
            {
                printf("%d\t", array[i][j]);
            }
            else
            {
                printf("\t");
            }
        }
        printf("\n");
    }

    return 0;
}

// 1 2 3  | 6
// 4 5 6  | 15
// 7 8 9  | 24