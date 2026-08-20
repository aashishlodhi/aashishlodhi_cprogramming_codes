/*
Q14. String Palindrome

Problem Statement:
Write a program to check whether a given string is a palindrome.

A palindrome reads the same forward and backward.

Examples:
Input: MADAM
Output: Palindrome

Input: HELLO
Output: Not a Palindrome
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char str[500];
    int left, right;
    int palindrome = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    right = strlen(str) - 1;

    if (right >= 0 && str[right] == '\n')
        right--;

    left = 0;

    while (left < right)
    {
        if (str[left] != str[right])
        {
            palindrome = 0;
            break;
        }

        left++;
        right--;
    }

    if (palindrome)
        printf("Palindrome\n");
    else
        printf("Not a Palindrome\n");

    return 0;
}
