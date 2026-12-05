
#include <stdio.h>

struct student
{
    int roll_no;
    char name[20];

    struct addr
    {
        char city[30];
        int pincode;
    } address;
};

int main()
{
    struct student s1 = {101, "Rahul", {"Patiala", 140401}};

    printf("Roll no: %d\n", s1.roll_no);
    printf("Name: %s\n", s1.name);
    printf("City: %s\n", s1.address.city);
    printf("Pincode: %d\n", s1.address.pincode);

    return 0;
}
