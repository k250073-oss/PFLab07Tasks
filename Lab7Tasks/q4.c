#include <stdio.h>

int main() {
    int n;

    printf("Enter number of readings\t ");
    scanf("%d", &n);

    int input[n];

    printf("Enter readings\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &input[i]);
    }

    int a = 0;
    int b = n - 1;
    int temp;

    while (a < b) {
        
        temp = input[a];
        input[a] = input[b];
        input[b] = temp;

        a++;
        b--;
    }

    printf("\nArray after reversal is\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", input[i]);
    }

    printf("\n");

    return 0;
}
