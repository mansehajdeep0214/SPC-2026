// customer purchase a product from a store . the product records contains product ID , product Name , price per unit , and quantity purchased , 
// Write a C program using a structure Product to store the details of one product , calculate the total bill and apply a 10% disc if the bill amt is greater than 5000.

#include <stdio.h>

struct Product
{
    int product_id;
    char name[50];
    float price;
    int quantity;
    float total_bill;
    float discount;
    float final_bill;
};

int main()
{
    struct Product p;

    
    printf("Enter Product ID: ");
    scanf("%d", &p.product_id);

    printf("Enter Product Name: ");
    scanf("%49s", p.name);

    printf("Enter Price Per Unit: ");
    scanf("%f", &p.price);

    printf("Enter Quantity: ");
    scanf("%d", &p.quantity);

    
    p.total_bill = p.price * p.quantity;

    
    if (p.total_bill > 5000)
    {
        p.discount = p.total_bill * 10 / 100;
    }
    else
    {
        p.discount = 0;
    }

    
    p.final_bill = p.total_bill - p.discount;

    
    printf("\nProduct Bill \n");

    printf("Product ID: %d\n", p.product_id);
    printf("Product Name: %s\n", p.name);
    printf("Price Per Unit: %.2f\n", p.price);
    printf("Quantity: %d\n", p.quantity);
    printf("Total Bill: %.2f\n", p.total_bill);
    printf("Discount: %.2f\n", p.discount);
    printf("Final Bill: %.2f\n", p.final_bill);

    return 0;
}
