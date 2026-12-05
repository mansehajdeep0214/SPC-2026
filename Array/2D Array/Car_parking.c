
#include <stdio.h>

float calculateFee(int hours, int vehicleType) {
    float fee = 0;

    if (hours > 2 && hours <= 5) {
        fee = (hours - 2) * 10;
    }
    else if (hours > 5) {
        fee = 30 + (hours - 5) * 20;
    }

    if (vehicleType == 2) {
        fee = fee * 0.5;
    }
    else if (vehicleType == 3) {
        fee = fee * 1.25;
    }

    return fee;
}

int main() {
    int hours, vehicleType;

    scanf("%d %d", &hours, &vehicleType);

    float total = calculateFee(hours, vehicleType);

    printf("Parking Fee: %.2f", total);

    return 0;
}
