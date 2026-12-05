#include<stdio.h> 
 int add( int a, int b){
    int sum = a+b;
    return sum;
 }
int main(){
    int a = add(8,4);
    printf("%d",a);
     return 0;
}