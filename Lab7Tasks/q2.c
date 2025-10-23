#include <stdio.h>

int main() {
    int n;
    float total = 0, avg;

    printf("Enter number of hourly readings: ");
    scanf("%d", &n);

    float use[n];

    printf("Enter power usage readings (in watts):\n");
    for (int i = 0; i < n; i++) {
        scanf("%f", &use[i]);
        total += use[i];
    }

    avg = total / n;

    printf("\nTotal power usage for the whole day is %.2f watts\n", total);
    printf("Average hourly usage is %.2f watts\n", avg);

    return 0;
}
