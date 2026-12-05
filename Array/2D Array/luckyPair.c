
#include <stdio.h>

int main() {
    int a[100], m, n;
    int found = 0;

    scanf("%d", &m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &n);

    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < m; j++) {

            if (a[i] + a[j] == n) {

                
                int duplicate = 0;

                for (int k = 0; k < i; k++) {
                    for (int l = k + 1; l < m; l++) {
                        if (a[k] + a[l] == n &&
                            ((a[k] == a[i] && a[l] == a[j]) ||
                             (a[k] == a[j] && a[l] == a[i]))) {
                            duplicate = 1;
                        }
                    }
                }

                if (!duplicate) {
                    printf("Lucky Pair: (%d, %d)\n", a[i], a[j]);
                    found = 1;
                }
            }
        }
    }

    if (found == 0) {
        printf("No Lucky Pair found");
    }

    return 0;
}

