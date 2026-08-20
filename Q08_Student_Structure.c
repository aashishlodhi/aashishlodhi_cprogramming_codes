/*
Q8. Student Details Using a Structure/Class

Problem Statement:
Create a Student structure/class containing:
- Student name
- Roll number
- Total marks

The roll number may contain both letters and numbers.

Accept the student details from the user and display the data
as entered.
*/

#include <stdio.h>
#include <string.h>

struct Student
{
    char name[100];
    char rollNumber[50];
    float totalMarks;
};

int main()
{
    struct Student student;

    printf("Enter student name: ");
    fgets(student.name, sizeof(student.name), stdin);
    student.name[strcspn(student.name, "\n")] = '\0';

    printf("Enter roll number: ");
    fgets(student.rollNumber, sizeof(student.rollNumber), stdin);
    student.rollNumber[strcspn(student.rollNumber, "\n")] = '\0';

    printf("Enter total marks: ");
    scanf("%f", &student.totalMarks);

    printf("\nStudent Details\n");
    printf("Name       : %s\n", student.name);
    printf("Roll Number: %s\n", student.rollNumber);
    printf("Total Marks: %.2f\n", student.totalMarks);

    return 0;
}
