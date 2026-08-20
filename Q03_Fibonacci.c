/*
Q3. Fibonacci Series

Problem Statement:
Write a program to generate and display the first n terms
of the Fibonacci series.
*/

#include <stdio.h>

int main()
{
    int n, i;
    unsigned long long first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid number of terms.\n");
        return 1;
    }

    printf("Fibonacci Series: ");

    for (i = 0; i < n; i++)
    {
        if (i == 0)
        {
            printf("0");
        }
        else if (i == 1)
        {
            printf(" 1");
        }
        else
        {
            next = first + second;
            printf(" %llu", next);
            first = second;
            second = next;
        }
    }

    printf("\n");

    return 0;
}
