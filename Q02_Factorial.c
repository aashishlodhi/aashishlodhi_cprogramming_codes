/*
Q2. Factorial of a Number

Problem Statement:
Write a program to calculate the factorial of a given
non-negative integer.
*/

#include <stdio.h>

int main()
{
    int n, i;
    unsigned long long factorial = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &n);

    if (n < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (n > 20)
    {
        printf("Number is too large for this program.\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
        factorial *= i;

    printf("%d! = %llu\n", n, factorial);

    return 0;
}
