/*A teacher wants to calculate the result of a student. The student record contains roll number, name, and marks in three subjects.
Write a C program using a structure Student to store the details of one student. Calculate the total marks, percentage, and display the student's result.*/

#include <stdio.h>

struct Student
{
    int roll_no;
    char name[50];
    int marks[3];
    int total;
    float percentage;
};

int main()
{
    struct Student s;

    
    printf("Enter Roll Number: ");
    scanf("%d", &s.roll_no);

    printf("Enter Name: ");
    scanf("%49s", s.name);

    printf("Enter marks in three subjects:\n");

    s.total = 0;

    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &s.marks[i]);
        s.total = s.total + s.marks[i];
    }

   
    s.percentage = (s.total / 300.0) * 100;

    
    printf("\nStudent Result\n");

    printf("Roll No. : %d\n", s.roll_no);
    printf("Name : %s\n", s.name);
    printf("Total Marks : %d\n", s.total);
    printf("Percentage : %f%%\n", s.percentage);

    return 0;
}
