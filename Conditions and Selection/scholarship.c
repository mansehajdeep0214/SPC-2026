#include<stdio.h> 
 
int main(){
     int marks;
     int attendence ;
     int fam_inc;
     printf("Enter your marks ");
     scanf("%d" , &marks);
     printf("Enter your attendence ");
     scanf("%d" , &attendence);
     printf("Enter your Family income ");
     scanf("%d" , &fam_inc);

     if (marks >=80 && attendence >= 85 && fam_inc<=500000 )
     {
        printf("eligible for scholarship\n");
     }
     else
     {
       printf("Not eligible for scholarship\n");
     }
     
     return 0;
}