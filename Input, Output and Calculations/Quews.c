//a weather staion has recored the weather for 5 consi date , the weather is stored in integer in degree calcius, write a program to give the avg temp and display reault with 2 decimal places 

// two int value representing temp are recorded on each day 
// a float point valie represeting avg temp given in two decimals 
/* Sample input 
32
35
31
34
33
 */

 #include<stdio.h> 
  
 int main(){
     int t1 , t2 ,t3 ,t4 ,t5;
     printf("Enter Temperature on First day\t");
     scanf("%d", &t1);
     printf("Enter Temperature on Second day\t");
     scanf("%d", &t2);
     printf("Enter Temperature on Third day\t");
     scanf("%d", &t3);
     printf("Enter Temperature on Fourth day\t");
     scanf("%d", &t4);
     printf("Enter Temperature on Fifth day\t");
     scanf("%d", &t5);

     float avg;
     avg = (t1 + t2 + t3 +t4 +t5 )/5;

     printf("Average Temperature of 5 consecutive days are %.2f" , avg);
     return 0;
 }