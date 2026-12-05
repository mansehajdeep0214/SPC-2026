#include<stdio.h> 
 
int main(){
     int num = 10;
     int *ptr ;
     ptr = &num ; 
     printf("Value of num = %d\n",num);
     printf("Address of num = %d\n",&num);
     printf("Value Using Pointer = %d\n",*ptr);
     return 0;
}