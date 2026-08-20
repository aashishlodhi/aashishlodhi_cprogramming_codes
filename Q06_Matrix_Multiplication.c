/*
Q6. Matrix Multiplication

Problem Statement:
Write a program to perform multiplication of two matrices.

Accept the dimensions and elements of both matrices from the
user. Check whether matrix multiplication is possible before
performing the operation.

Condition:
The number of columns in the first matrix must be equal to
the number of rows in the second matrix.

Display the resulting matrix.
*/

#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], result[10][10];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
        r1 > 10 || c1 > 10 || r2 > 10 || c2 > 10)
    {
        printf("Invalid dimensions. Maximum size is 10x10.\n");
        return 1;
    }

    if (c1 != r2)
    {
        printf("Matrix multiplication is not possible.\n");
        printf("Columns of first matrix must equal rows of second matrix.\n");
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            result[i][j] = 0;

            for (k = 0; k < c1; k++)
                result[i][j] += a[i][k] * b[k][j];
        }
    }

    printf("Resulting matrix:\n");

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
            printf("%d\t", result[i][j]);

        printf("\n");
    }

    return 0;
}
