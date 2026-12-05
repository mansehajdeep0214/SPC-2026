// matrix = {{1,2} , {3,4}};
#include<stdio.h>
int main(){
    int i,j;
    int arr[2][2] ={{1,2},{3,2}};
    
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    arr[0][1] = arr[0][1]^arr[1][0];
    arr[1][0] = arr[1][0]^arr[0][1];
    arr[0][1] = arr[0][1]^arr[1][0];

    printf("Transposed =\n");
    
   for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    
    
     return 0;
}