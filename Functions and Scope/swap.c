#include<stdio.h> 
 void swap(int a , int b){
    a = a^b;
    b = a^b;
    a = a^b;

    printf("%d\n%d ",a,b);
 }

int main(){
    int x,y;
    scanf("%d %d",&x,&y);
    swap(x,y);
    
     return 0;
}
