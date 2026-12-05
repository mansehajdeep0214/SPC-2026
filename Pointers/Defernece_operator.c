#include<stdio.h> 
// The Deference operator is used to acess the value at the adress contained in a operator 
 
int main(){
     int x =10;
     int *p = &x;
     printf("%d", *p)
     return 0;
}