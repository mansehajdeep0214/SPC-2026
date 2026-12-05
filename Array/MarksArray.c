#include<stdio.h> 
 
int main(){
     int marks[5] = {80,60,70,75,85};
     marks[0] = 1; // Updation of array
     for (int i = 0; i < 5; i++)
     {
        printf("subject %d = %d\n",i+1,marks[i]);
     }
     
     return 0;
}