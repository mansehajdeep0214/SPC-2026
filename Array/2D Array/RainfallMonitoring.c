
#include <stdio.h>

int main() {
    int a[7];
    int total = 0;
    int flash = 0;
    int zero = 0;

    for (int i = 0; i < 7; i++) {
        scanf("%d", &a[i]);

        total += a[i];

        if (a[i] > 100) {
            flash = 1;
        }

        if (a[i] == 0) {
            zero++;
        }
    }

    int average = (int)((total / 7.0) + 0.5);

    printf("Total Rainfall: %d mm\n", total);
    printf("Average Daily Rainfall: %d mm\n", average);

    if (total > 500) {
        printf("Heavy Rainfall Alert\n");
    }

    if (flash == 1) {
        printf("Flash Flood Warning\n");
    }

    if (zero == 7) {
        printf("Drought Alert\n");
    }

    if (zero > 0 && zero < 7) {
        printf("Dry Spell Detected\n");
    }

    return 0;
}
