#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 45, 5};
    int n, k = -1;

    printf("Enter the element of array to find index: ");
    scanf("%d", &n); 

    for (int i = 0; i < 5; i++) {
        if (a[i] == n) {
            k = i; 
            break; 
        }
    }

    if (k != -1) {
        printf("The index is: %d\n", k);
    } else {
        printf("Element not found\n");
    }

    return 0;
}
