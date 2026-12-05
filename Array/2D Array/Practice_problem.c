#include <stdio.h>

#define GIRLS 4
#define ITEMS 3

int main() {
    int sales[GIRLS][ITEMS] = {
        {310, 257, 365},
        {210, 190, 325},
        {405, 235, 240},
        {260, 300, 380}
    };

    int girl_total[GIRLS] = {0};
    int item_total[ITEMS] = {0};
    int grand_total = 0;

   
    for (int i = 0; i < GIRLS; i++) {
        for (int j = 0; j < ITEMS; j++) {
            girl_total[i] += sales[i][j];
            item_total[j] += sales[i][j];
            grand_total += sales[i][j];
        }
    }


    printf("Total value of sales by each girl:\n");
    for (int i = 0; i < GIRLS; i++) {
        printf("    Girl %d: %d\n", i + 1, girl_total[i]);
    }


    printf("\nTotal value of each item sold:\n");
    for (int j = 0; j < ITEMS; j++) {
        printf("    Item %d: %d\n", j + 1, item_total[j]);
    }

    
    printf("\nGrand total of sales: %d\n", grand_total);

    return 0;
}