#include<stdio.h> 
 
int main(){
     int p , n ;
     float r, si ; 

    printf("Enter P \n");
    scanf("%d" , &p);

    printf("Enter N \n");
    scanf("%d" , &n);

    printf("Enter r \n");
    scanf("%f" , &r);

    
     // SI = P * n* r/ 100
     si = (p*n*r)/100;
     printf("The Simple interest is %f" , si);
     return 0;
}