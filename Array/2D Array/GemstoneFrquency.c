
#include <stdio.h>

int main() {
    int a[20], search, count = 0;

    for (int i = 0; i < 20; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &search);

    for (int i = 0; i < 20; i++) {
        if (a[i] == search) {
            count++;
        }
    }

    if (count > 0) {
        printf("The gemstone appears %d times.", count);
    }
    else {
        printf("The gemstone is not in the collection.");
    }

    return 0;
}
