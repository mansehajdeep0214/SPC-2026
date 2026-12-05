#include <stdio.h>

struct Student {
    int age;
    float marks;
};

int main() {

    struct Student s = {20, 85.5};

    printf("Age: %d\n", s.age);
    printf("Marks: %.1f\n", s.marks);

    return 0;
}