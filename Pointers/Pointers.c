#include<stdio.h> 
 
int main(){
     int n = 10;
     int *ptr = &n;
    printf("Value of n : %d\n ", n);
    printf("Value of n : %d\n ", (void*)ptr);

     return 0;
}