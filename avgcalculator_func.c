#include <stdio.h>

float calculateAverage(int marks[], int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += marks[i];
    }
    return (float)total / count;
}

int main() {
    int marks[5] = {85, 90, 78, 92, 88};
    float avg = calculateAverage(marks, 5);

    printf("Student Marks Average: %.2f\n", avg);
    return 0;
}
