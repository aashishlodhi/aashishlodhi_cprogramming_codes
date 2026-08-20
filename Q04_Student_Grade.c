/*
Q4. Student Grade

Problem Statement:
Write a program to calculate the grade of a student.

The student has five subjects, and marks for each subject are
entered from the keyboard. Each subject is evaluated out of
20 marks, making the total marks out of 100.

Grade rules:
90-100  -> Ex
80-89   -> A
70-79   -> B
60-69   -> C
Below 60 -> F

Display the total marks and the corresponding grade.
*/

#include <stdio.h>

int main()
{
    int marks, total = 0;
    int i;

    for (i = 1; i <= 5; i++)
    {
        printf("Enter marks for subject %d (0-20): ", i);
        scanf("%d", &marks);

        if (marks < 0 || marks > 20)
        {
            printf("Invalid marks.\n");
            return 1;
        }

        total += marks;
    }

    printf("\nTotal Marks: %d/100\n", total);

    if (total >= 90)
        printf("Grade: Ex\n");
    else if (total >= 80)
        printf("Grade: A\n");
    else if (total >= 70)
        printf("Grade: B\n");
    else if (total >= 60)
        printf("Grade: C\n");
    else
        printf("Grade: F\n");

    return 0;
}
