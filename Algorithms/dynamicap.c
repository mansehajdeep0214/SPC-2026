//Write a C program to find the Nth Fibonacci number using Dynamic Programming.
#include <stdio.h>

int main() {
    int n;

    scanf("%d", &n);

    int dp[n + 1];

    dp[0] = 0;

    if (n >= 1)
        dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    printf("%d", dp[n]);

    return 0;
}

// Instead of calculating the same Fibonacci values repeatedly, we store previously calculated results and reuse them.