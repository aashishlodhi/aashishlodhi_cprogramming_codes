/*
Q5. Character Classification

Problem Statement:
Accept a string from the user and count/display the number of:
- Uppercase letters
- Lowercase letters
- Digits
- Other characters

Display an appropriate message for each category.
*/

#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[500];
    int uppercase = 0, lowercase = 0, digits = 0, other = 0;
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (isupper((unsigned char)str[i]))
            uppercase++;
        else if (islower((unsigned char)str[i]))
            lowercase++;
        else if (isdigit((unsigned char)str[i]))
            digits++;
        else if (str[i] != '\n')
            other++;
    }

    printf("Uppercase letters: %d\n", uppercase);
    printf("Lowercase letters: %d\n", lowercase);
    printf("Digits: %d\n", digits);
    printf("Other characters: %d\n", other);

    return 0;
}
