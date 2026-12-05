#include<stdio.h> 
 
int main(){
     int a = 10 ;
     int x = a & (a-1);
    //  printf("%d",);

   // 1. Variable x already has a predefined value
     
    
    int temp = x; // Copying x to preserve its original value
    int binaryNum[32]; // Array to store binary digits
    int i = 0;

    // Edge case: if x is 0
    if (temp == 0) {
        printf("Binary equivalent of %d is: 0\n", x);
        return 0;
    }

    // 2. Conversion process using the copy (temp)
    while (temp > 0) {
        binaryNum[i] = temp % 2;
        temp = temp / 2;
        i++;
    }

    // 3. Display the binary number in reverse order
    printf("Binary equivalent of %d is: ", x);
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binaryNum[j]);
    }
    printf("\n");

    // x still holds its original value here
    return 0;
}