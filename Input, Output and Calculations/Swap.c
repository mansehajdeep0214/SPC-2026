#include<stdio.h> 
 
int main(){
     int a , b, temp ;

     // Take Input 
     printf("Enter first number ");
     scanf("%d" , &a);
     
     printf("Enter second number ");
     scanf("%d" , &b);

     // swaing Using third variable 
     temp = a ;
     a = b ;
     b = temp ; 

    printf("\nAfter swapping:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    return 0;
}
