#include<stdio.h> 
 
int main(){
    float base, height, area;

    // Take input
    printf("Enter the base of triangle: ");
    scanf("%f", &base);

    printf("Enter the height of triangle: ");
    scanf("%f", &height);

    // Calculate area
    area = (0.5) * base * height;

    // Display result
    printf("\nArea of Triangle = %.2f\n", area);

    return 0 ;

}