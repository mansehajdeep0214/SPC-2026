#include<stdio.h> 
int pro(int a , int b){
    return (a*b);
}
int main(){
     int a = 10, b = 5,c;
     c = pro(a,b);
     printf("%d",c);
     return 0;
}