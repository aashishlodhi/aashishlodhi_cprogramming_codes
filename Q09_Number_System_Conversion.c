/*
Q9. Number System Conversion

Problem Statement:
Accept an integer number from the user and display its:
- Binary equivalent
- Octal equivalent
- Hexadecimal equivalent

Sample:
Enter Number: 20
Given Number: 20
Binary equivalent: 10100
Octal equivalent: 24
Hexadecimal equivalent: 14
*/

#include <stdio.h>

void print_binary(unsigned int n)
{
    int binary[32];
    int i = 0;

    if (n == 0)
    {
        printf("0");
        return;
    }

    while (n > 0)
    {
        binary[i] = n % 2;
        n /= 2;
        i++;
    }

    while (i > 0)
        printf("%d", binary[--i]);
}

int main()
{
    int number;

    printf("Enter Number: ");
    scanf("%d", &number);

    printf("Given Number: %d\n", number);

    if (number < 0)
    {
        unsigned int magnitude = (unsigned int)(-(long long)number);

        printf("Binary equivalent: -");
        print_binary(magnitude);

        printf("\nOctal equivalent: -%o\n", magnitude);
        printf("Hexadecimal equivalent: -%X\n", magnitude);
    }
    else
    {
        printf("Binary equivalent: ");
        print_binary((unsigned int)number);

        printf("\nOctal equivalent: %o\n", (unsigned int)number);
        printf("Hexadecimal equivalent: %X\n", (unsigned int)number);
    }

    return 0;
}
