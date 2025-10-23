#include <stdio.h>

int main() {
    int n, val, i, j;

    printf("Enter number of elements in the array\t ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to delete \t ");
    scanf("%d", &val);

        for (i = 0; i < n; i++) {
        if (arr[i] == val) {
            
            for (j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            n--;   
            i--;   
        }
    }

    printf("\nArray after deletion\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nUpdated size of array is now %d\n", n);

    return 0;
}
