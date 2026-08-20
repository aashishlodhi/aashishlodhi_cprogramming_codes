/*
Q13. Find Duplicate Strings

Problem Statement:
Declare an array/list containing a few strings, including
some duplicate strings.

Write a program to identify and display the duplicate strings.

If a string occurs more than once, display that string only
once in the output.
*/

#include <stdio.h>
#include <string.h>

int main()
{
    char strings[20][100];
    int n, i, j;
    int alreadyChecked;

    printf("Enter number of strings (maximum 20): ");
    scanf("%d", &n);
    getchar();

    if (n < 1 || n > 20)
    {
        printf("Invalid number of strings.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter string %d: ", i + 1);
        fgets(strings[i], sizeof(strings[i]), stdin);
        strings[i][strcspn(strings[i], "\n")] = '\0';
    }

    printf("\nDuplicate strings:\n");

    for (i = 0; i < n; i++)
    {
        alreadyChecked = 0;

        for (j = 0; j < i; j++)
        {
            if (strcmp(strings[i], strings[j]) == 0)
            {
                alreadyChecked = 1;
                break;
            }
        }

        if (alreadyChecked)
            continue;

        for (j = i + 1; j < n; j++)
        {
            if (strcmp(strings[i], strings[j]) == 0)
            {
                printf("%s\n", strings[i]);
                break;
            }
        }
    }

    return 0;
}
