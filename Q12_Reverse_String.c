/*
Q12. Reverse a String

Problem Statement:
Write a program to reverse a given string without using a
built-in string-reversal function such as strrev() or
slicing syntax.

Example:
Input : SUNBEAM
Output: MAEBNUS
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str[500];
    int length, i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    length = strlen(str);

    if (length > 0 && str[length - 1] == '\n')
    {
        str[length - 1] = '\0';
        length--;
    }

    printf("Reversed string: ");

    for (i = length - 1; i >= 0; i--)
        putchar(str[i]);

    printf("\n");

    return 0;
}
