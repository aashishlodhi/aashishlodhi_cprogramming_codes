/*
Q11. Employee Details and Salary Increment

Problem Statement:
Create an Employee structure/class containing:
- First name
- Last name
- Monthly salary

Write appropriate functions/methods to:
1. Initialize employee details.
2. Display employee details.
3. Modify the employee's salary.
4. Calculate and display yearly salary.

Create two Employee objects.
Display the yearly salary of both employees.
Then give each employee a 10% salary increase and display
their yearly salary again.
*/

#include <stdio.h>

struct Employee
{
    char firstName[50];
    char lastName[50];
    double monthlySalary;
};

void initialize_employee(struct Employee *employee)
{
    printf("Enter first name: ");
    scanf("%49s", employee->firstName);

    printf("Enter last name: ");
    scanf("%49s", employee->lastName);

    printf("Enter monthly salary: ");
    scanf("%lf", &employee->monthlySalary);

    if (employee->monthlySalary < 0)
        employee->monthlySalary = 0;
}

void display_employee(struct Employee employee)
{
    printf("Name: %s %s\n", employee.firstName, employee.lastName);
    printf("Monthly Salary: %.2f\n", employee.monthlySalary);
}

void modify_salary(struct Employee *employee, double percentage)
{
    employee->monthlySalary +=
        employee->monthlySalary * percentage / 100.0;
}

double yearly_salary(struct Employee employee)
{
    return employee.monthlySalary * 12;
}

int main()
{
    struct Employee employee1, employee2;

    printf("Enter details of Employee 1:\n");
    initialize_employee(&employee1);

    printf("\nEnter details of Employee 2:\n");
    initialize_employee(&employee2);

    printf("\n--- Before 10%% Increase ---\n");

    printf("\nEmployee 1:\n");
    display_employee(employee1);
    printf("Yearly Salary: %.2f\n", yearly_salary(employee1));

    printf("\nEmployee 2:\n");
    display_employee(employee2);
    printf("Yearly Salary: %.2f\n", yearly_salary(employee2));

    modify_salary(&employee1, 10);
    modify_salary(&employee2, 10);

    printf("\n--- After 10%% Increase ---\n");

    printf("\nEmployee 1:\n");
    display_employee(employee1);
    printf("Yearly Salary: %.2f\n", yearly_salary(employee1));

    printf("\nEmployee 2:\n");
    display_employee(employee2);
    printf("Yearly Salary: %.2f\n", yearly_salary(employee2));

    return 0;
}
