/*
Q15. Count Occurrences of Alphabets

Problem Statement:
Accept a string from the user and count the occurrence of
each alphabet, without considering the difference between
uppercase and lowercase letters.

Ignore spaces, digits, and special characters.

Display the count for each alphabet that occurs in the input.

Sample Input:
Welcome to SunBeam.

Sample Output:
A : 1
B : 1
C : 1
E : 3
L : 1
M : 2
N : 1
O : 2
S : 1
T : 1
U : 1
W : 1
*/

#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[500];
    int count[26] = {0};
    int i, index;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)str[i]))
        {
            index = tolower((unsigned char)str[i]) - 'a';
            count[index]++;
        }
    }

    printf("\nAlphabet occurrences:\n");

    for (i = 0; i < 26; i++)
    {
        if (count[i] > 0)
            printf("%c : %d\n", 'A' + i, count[i]);
    }

    return 0;
}
