//Write a C program to generate all possible binary strings of length N using Backtracking.
#include <stdio.h>

void generate(int arr[], int n, int pos) {

    if (pos == n) {
        for (int i = 0; i < n; i++) {
            printf("%d", arr[i]);
        }
        printf("\n");
        return;
    }

    arr[pos] = 0;
    generate(arr, n, pos + 1);

    arr[pos] = 1;
    generate(arr, n, pos + 1);
}

int main() {
    int n;

    scanf("%d", &n);

    int arr[n];

    generate(arr, n, 0);

    return 0;
}
/*The program explores one possibility, then goes back and tries another possibility. That's the basic idea of backtracking.*/