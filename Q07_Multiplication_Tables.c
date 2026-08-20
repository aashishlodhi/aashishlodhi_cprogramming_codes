/*
Q7. Multiplication Tables

Problem Statement:
Accept two numbers from the user and display the multiplication
tables for all numbers from the first number to the second number.

Example:
For input 5 and 10, display the multiplication tables of
5, 6, 7, 8, 9, and 10.
*/

#include <stdio.h>

int main()
{
    int start, end, i, j, temp;

    printf("Enter first number: ");
    scanf("%d", &start);

    printf("Enter second number: ");
    scanf("%d", &end);

    if (start > end)
    {
        temp = start;
        start = end;
        end = temp;
    }

    for (i = start; i <= end; i++)
    {
        printf("\nTable of %d:\n", i);

        for (j = 1; j <= 10; j++)
            printf("%d x %d = %d\n", i, j, i * j);
    }

    return 0;
}
