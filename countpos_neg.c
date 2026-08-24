#include <stdio.h>

int main() {
    int arr[] = {-10, 15, -3, 0, 8, -2, 7};
    int size = sizeof(arr) / sizeof(arr[0]);
    int posCount = 0, negCount = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) posCount++;
        else if (arr[i] < 0) negCount++;
    }

    printf("Positive numbers: %d\nNegative numbers: %d\n", posCount, negCount);
    return 0;
}
