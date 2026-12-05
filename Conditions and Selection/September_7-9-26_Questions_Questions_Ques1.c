#include<stdio.h> 
 
int main(){
     int sub1;
     int sub2;
     int sub3;
     printf("Enter Marks of sub 1 ");
     scanf("%d",  &sub1);
     printf("Enter Marks of sub 2 ");
     scanf("%d",  &sub2);
     printf("Enter Marks of sub 2 ");
     scanf("%d",  &sub3);

     float total = sub1 + sub2 +  sub3 ;
     float avg =  (sub1 + sub2 + sub3)/3;

     printf("The Total marks of all Subjects are %.2f and Average marks are %.2f" , total , avg);
     

     return 0;
}