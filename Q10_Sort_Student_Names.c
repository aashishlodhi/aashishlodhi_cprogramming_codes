/*
Q10. Sort Student Names

Problem Statement:
Read at most 10 student names and store them in an appropriate
array/list.

Sort the names in alphabetical order and display the sorted
names. Use appropriate library function for sorting.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int compare_strings(const void *a, const void *b)
{
    return strcmp((const char *)a, (const char *)b);
}

int main()
{
    char names[10][100];
    int n, i;

    printf("Enter number of students (1-10): ");
    scanf("%d", &n);
    getchar();

    if (n < 1 || n > 10)
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter name %d: ", i + 1);
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = '\0';
    }

    qsort(names, n, sizeof(names[0]), compare_strings);

    printf("\nSorted student names:\n");

    for (i = 0; i < n; i++)
        printf("%s\n", names[i]);

    return 0;
}
