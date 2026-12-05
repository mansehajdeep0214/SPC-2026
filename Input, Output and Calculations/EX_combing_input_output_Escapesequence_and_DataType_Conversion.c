#include<stdio.h> 
 
int main(){
     int a ,b ;
     float result ; 

     printf("Enter Two numbers:\n");
     scanf("%d%d",  &a ,&b);
     result =  (float)a/b;
     printf("Result= %.2f\n", result);
     return 0;
}