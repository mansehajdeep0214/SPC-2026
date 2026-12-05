#include<stdio.h> 
 
int main(){
     // a = 4 and b =  5 , swap a = 5  and b = 4
     int a = 4 , b =  5 ,  c ;
printf("Before swap: a = %d, b = %d\n", a, b);
     c = a ;
     a = b ;
     b =  c ;

      printf("After swap: a = %d, b = %d\n", a, b);

     return 0;
}