#include <stdio.h>

int main() {
    int num, square, cube;
    int *ptr;
    ptr = &num;
    printf("Enter an integer: ");
    scanf("%d", ptr); 
    square = (*ptr) * (*ptr);
    cube = (*ptr) * (*ptr) * (*ptr);
    // Display the results
    printf("Square of %d = %d\n", *ptr, square);
    printf("Cube of %d = %d\n", *ptr, cube);

    return 0;
}
