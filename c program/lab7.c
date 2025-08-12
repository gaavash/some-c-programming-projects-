/*
Description: using character array storing the letter of the word "stressed" and print word forward and backwards by using user-defined
function. Also using watch window find the address of elements, store five numbers in an array, analyze and print the smallest number that
user inputs all by using user defined function.
Programmer : Aavash Gurung
Date : oct 09, 2023
Version : 1.0
*/

#include <stdio.h>
#include <stdlib.h>

void fillMatrix(int matrix[6][6]);
void printMatrix(int matrix[6][6]) ;
void sumRows(int matrix[3][5]);
void sumColumns(int matrix[3][5]);

int main() 
{
    int matrix[6][6];
    int matrix2[3][5] = 
    {
        {10, 21, 30, 39, 50},
        {15, 33, 41, 10, 42},
        {16, 18, 64, 20, 12}
    };
    int row;
    int column;

    fillMatrix(matrix);
    printf("This is the required matrix of question no 1 printed using array.:\n");
    printMatrix(matrix);
    printf("\n");
    
    printf("This is required matrix of question no 2 which undergoes row and column operations accordingly:\n");
    for ( row = 0; row < 3; row++) 
    {
        for ( column = 0; column < 5; column++) 
        {
            printf("%d\t", matrix2[row][column]);
        }
        printf("\n");
    }
    printf("\n");

    printf("Sum of element in rows\n");
    sumRows(matrix2);
    printf("\nSum of elements in column\n");
    sumColumns(matrix2);

    return 0;
}

void fillMatrix(int matrix[6][6])
{
    int row;
    int column;    

    for (row = 0; row < 6; row++) 
    {
        for (column = 0; column < 6; column++) 
        {
            if (row == column) 
            {
                matrix[row][column] = 0; 
            }
            else if (row > column)
            {
                matrix[row][column] = -1; 
            } 
            else 
            {
                matrix[row][column] = 1;
            }
        }
    }
}

void printMatrix(int matrix[6][6]) 
{
    int row;
    int column;

    for (row = 0; row < 6; row++) 
    {
        for (column = 0; column < 6; column++) 
        {
            printf("%d\t", matrix[row][column]);
        }
        printf("\n");
    }
}

void sumRows(int matrix[3][5]) 
{
    int rowSums[3] = {0};
    int row;
    int column;

    for (row = 0; row < 3; row++) 
    {
        for (column = 0; column < 5; column++) 
        {
            rowSums[row] += matrix[row][column];
        }
    }

    for (row = 0; row < 3; row++) 
    {
        static int i=1;
        printf("Row %d = %d\n", i++, rowSums[row]);
    }
}

void sumColumns(int matrix[3][5]) 
{
    int colSums[5] = {0};
    int row;
    int column;

    for (column = 0; column < 5; column++) 
    {
        for (row = 0; row < 3; row++) 
        {
            colSums[column] += matrix[row][column];
        }
    }

    for (column = 0; column < 5; column++) 
    {
        static int i=1;
        printf("Column %d = %d\n", i++, colSums[column]);
    }
}


/*
This is the required matrix of question no 1 printed using array.:
0       1       1       1       1       1
-1      0       1       1       1       1
-1      -1      0       1       1       1
-1      -1      -1      0       1       1
-1      -1      -1      -1      0       1
-1      -1      -1      -1      -1      0

This is required matrix of question no 2 which undergoes row and column operations accordingly:
10      21      30      39      50
15      33      41      10      42
16      18      64      20      12

Sum of element in rows
Row 1 = 150
Row 2 = 141
Row 3 = 130

Sum of elements in column
Column 1 = 41
Column 2 = 72
Column 3 = 135
Column 4 = 69
Column 5 = 104
*/