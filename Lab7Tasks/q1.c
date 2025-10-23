#include <stdio.h>

int main() {
    int n;

    printf("Enter number of days: "); //user se inputs
    scanf("%d", &n);

    int temp[n];

    printf("Enter temperature readings for %d days:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &temp[i]);
    }

    int max = temp[0];
    int min = temp[0];
    int hDay = 1;
    int cDay = 1;

    for (int i = 1; i < n; i++) {
        if (temp[i] > max) {
            max = temp[i];
            hDay = i + 1; 
        }
        if (temp[i] < min) {
            min = temp[i];
            cDay = i + 1;
        }
    }

    printf("Hottest temperature = %d (Day %d)\n", max, hDay);
    printf("Coldest temperature = %d (Day %d)\n", min, cDay);

    return 0;
}
