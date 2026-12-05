
#include <stdio.h>
#include <string.h>

struct student {
    int roll_no;
    char name[50];
    float marks;
};

int main() {

    struct student s[2];

    // Input student details
    for (int i = 0; i < 2; i++) {

        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter Name: ");
        scanf("%49s", s[i].name);

        printf("Enter Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Display student details
    printf("\n----- Student Profiles -----\n");

    for (int i = 0; i < 2; i++) {

        printf("\nStudent %d\n", i + 1);

        printf("Roll Number: %d\n", s[i].roll_no);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }

    return 0;
}
