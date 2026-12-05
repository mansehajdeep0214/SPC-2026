#include<stdio.h> 
 
int main(){
     int a , b ;
     printf("Enter First Number");
     scanf("%d", &a);
     printf("Enter Second Number");
     scanf("%d", &b);

     if (a == b)
     {
        printf("Both numbers are Equal!!!!");
     }
     else if (a>b)
     {
        printf("First number is greater than Second!!!!");
     }
     else
     {
        printf("Second number is greater than first!!!! ");
     }
     
     return 0;
}