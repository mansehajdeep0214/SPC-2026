//Given coin denominations ₹1, ₹2, ₹5 and ₹10 and an amount N, write a C program using the Greedy Approach to find the minimum number of coins required.
#include <stdio.h>

int main() {
    int n;
    int coins[] = {10, 5, 2, 1};
    int count = 0;

    scanf("%d", &n);

    for (int i = 0; i < 4; i++) {
        while (n >= coins[i]) {
            n = n - coins[i];
            count++;
        }
    }

    printf("%d", count);

    return 0;
}
//Always choose the largest possible coin.