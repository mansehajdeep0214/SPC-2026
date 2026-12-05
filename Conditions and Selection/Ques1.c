#include<stdio.h> 
 
int main(){
    int Month;
    printf("Enter Month \t")
    scanf("%d", &Month);
     switch (Month)
     {
     case(1):printf("Number of days = 31");
        break;
     case(2):printf("Number of days = 28");
     break;

     case(3):printf("Number of days = 31");
     break;

     case(4):printf("Number of days = 30");
     break;

     case(5):printf("Number of days = 31");
     break;

     case(6):printf("Number of days = 30");
     break;

     case(7):printf("Number of days = 31");
     break;

     case(8):printf("Number of days = 31");
     break;

     case(9):printf("Number of days = 30");
     break;

     case(10):printf("Number of days = 31");
     break;

     case(11):printf("Number of days = 30");
     break;

     case(12):printf("Number of days = 31");
     break;
     
     default:
        break;
     }
     return 0;
}