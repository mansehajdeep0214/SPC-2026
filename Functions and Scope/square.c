#include<stdio.h> 
int sq(int a){
    return (a*a);
}
int main(){
    int x;
    scanf("%d",&x);
    int z = sq(x);
    printf("%d",z);
     return 0;
}