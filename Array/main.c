#include<stdio.h> 
 #define MAX 25
int main(){
    int arr[MAX];
    for (int i = 0; i < MAX; i++)
    {
        arr[i] = i*10;
        printf("%d\n",arr[i]);
    }
    
     return 0;
}