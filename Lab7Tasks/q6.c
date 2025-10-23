#include <stdio.h>

int main() {
    int n;

    printf("Enter number of readings: ");
    scanf("%d", &n);

    int readings[n];

    printf("Enter readings:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &readings[i]);
    }

    int temp = readings[n - 1];

    for (int i = n - 1; i > 0; i--) {
        readings[i] = readings[i - 1];
    }

    readings[0] = temp;

    printf("\nArray after rotating=\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", readings[i]);
    }

    printf("\n");

    return 0;
}
