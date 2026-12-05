#include<stdio.h> 
 
int main(){
    
    int salary[] = {10,20,30,40,50,60};
    int n = sizeof(salary)/sizeof(salary[0]);

    for (int i = 0; i < n; i++)
    {
        printf("%d\n",salary[i]);
    }
    
    
    printf("%d",n);

     return 0;
     
}