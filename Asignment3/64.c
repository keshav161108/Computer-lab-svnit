#include <stdio.h>

// Function to generate and print first n Fibonacci numbers
void printFibonacci(int n) {
    int first = 0, second = 1, next;

    printf("First %d Fibonacci numbers: ", n);
    for (int i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n\n");
}

int main() {
    // Testing the function for N = 5, 10, and 15
    printFibonacci(5);
    printFibonacci(10);
    printFibonacci(15);

    return 0;
}
