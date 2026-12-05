// Given N integers and a target value T, find whether any two numbers have a sum equal to T using the Brute Force approach.

#include <stdio.h>

int main() {
    int n, target;
    int found = 0;

    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {

            if (arr[i] + arr[j] == target) {
                printf("%d %d", arr[i], arr[j]);
                found = 1;
                break;
            }
        }

        if (found)
            break;
    }

    if (!found)
        printf("No pair found");

    return 0;


}
//Brute force: Check every possible pair.