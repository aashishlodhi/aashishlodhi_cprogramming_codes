/*
Q1. Find the Maximum Number

Problem Statement:
Accept n numbers through command-line arguments and find and
display the maximum number.

Note: Assume that at least one number is provided.
*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int i;
    double max, value;

    if (argc < 2)
    {
        printf("Please provide numbers as command-line arguments.\n");
        return 1;
    }

    max = atof(argv[1]);

    for (i = 2; i < argc; i++)
    {
        value = atof(argv[i]);

        if (value > max)
            max = value;
    }

    printf("Maximum number: %g\n", max);

    return 0;
}
