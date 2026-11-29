#include <stdio.h>

int main() {
    int n, i;
    int max, min;

    printf("Enter the number of elements (N): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a valid positive count.\n");
        return 1;
    }

    int arr[n];
    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Assume the first element is both max and min
    max = arr[0];
    min = arr[0];

    // Compare with the rest of the elements
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    return 0;
}
