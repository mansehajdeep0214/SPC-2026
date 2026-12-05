
#include <stdio.h>

int main() {
    int n, k;
    int a[100], b[100];

    scanf("%d %d", &n, &k);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    k = k % n;

    for (int i = 0; i < n; i++) {
        b[(i + k) % n] = a[i];
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}
