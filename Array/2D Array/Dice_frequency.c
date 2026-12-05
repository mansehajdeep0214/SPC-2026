
#include <stdio.h>

int main() {
    int n, a[6];
    int freq[7] = {0};

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        freq[a[i]]++;
    }

    for (int i = 0; i < n; i++) {
        if (freq[a[i]] != 0) {

            printf("%d:%d\n", a[i], freq[a[i]]);

            freq[a[i]] = 0;
        }
    }

    return 0;
}
