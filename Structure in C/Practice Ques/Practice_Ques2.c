// A company want to a calculate the salary of an employee. The employee record contains employee id, name and basic salary.

// Write a c program using a structure Employee to store the details of one employee.
// Calculate HRA (20 % of basic salry), Da(10 % of basic salary), and gross salary.

// Gross salary = basic + HRA + DA

#include <stdio.h>

struct Employee
{
    int emp_id;
    char name[50];
    float basic_salary;
    float hra;
    float da;
    float gross_salary;
};

int main()
{
    struct Employee e;

    
    printf("Enter Employee ID: ");
    scanf("%d", &e.emp_id);

    printf("Enter Employee Name: ");
    scanf("%49s", e.name);

    printf("Enter Basic Salary: ");
    scanf("%f", &e.basic_salary);

    
    e.hra = e.basic_salary * 20 / 100;
    e.da = e.basic_salary * 10 / 100;

    
    e.gross_salary = e.basic_salary + e.hra + e.da;

   
    printf("\nEmployee Salary Details\n");

    printf("Employee ID: %d\n", e.emp_id);
    printf("Employee Name: %s\n", e.name);
    printf("Basic Salary: %.2f\n", e.basic_salary);
    printf("HRA: %.2f\n", e.hra);
    printf("DA: %.2f\n", e.da);
    printf("Gross Salary: %.2f\n", e.gross_salary);

    return 0;
}
