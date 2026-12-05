#include<stdio.h> 
 
int main(){
     int  a = 5;
     switch (a%2)
     {
     case(0):
        printf("Even");
        break;
     
     default:
     printf("odd");
        break;
     }
     return 0;
}