#include <stdio.h>

int main() {
    int n1, n2;

    printf("Enter number of readings from Sensor 1: ");
    scanf("%d", &n1);
    int s1[n1];

    printf("Enter %d readings for Sensor 1:\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &s1[i]);
    }

    printf("\nEnter number of readings from Sensor 2: ");
    scanf("%d", &n2);
    int s2[n2];

    printf("Enter %d readings for Sensor 2:\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &s2[i]);
    }

    int merged[n1 + n2];

    for (int i = 0; i < n1; i++) {
        merged[i] = s1[i];
    }

    for (int i = 0; i < n2; i++) {
        merged[n1 + i] = s2[i];
    }

    printf("\nMerged Sensor Data:\n");
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d ", merged[i]);
    }

    printf("\n");

    return 0;
}
