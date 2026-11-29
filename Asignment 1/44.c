#include <stdio.h>

int main() {
    int units;
    float amount;

    // Input total units consumed
    printf("Enter the total units consumed: ");
    scanf("%d", &units);

    // Check for invalid negative input
    if (units < 0) {
        printf("Invalid input! Units cannot be negative.\n");
    }
    else if (units <= 200) {
        amount = units * 0.50;
        printf("Amount to be paid = Rs. %.2f\n", amount);
    }
    else if (units <= 400) {
        amount = 100 + (units - 200) * 0.65;
        printf("Amount to be paid = Rs. %.2f\n", amount);
    }
    else if (units <= 600) {
        amount = 230 + (units - 400) * 0.80;
        printf("Amount to be paid = Rs. %.2f\n", amount);
    }
    else {
        // Note: Standard textbook problems use 1.25 here. 
        // Change 1.25 to 125 if your assignment strictly requires 125.
        amount = 425 + (units - 600) * 1.25;
        printf("Amount to be paid = Rs. %.2f\n", amount);
    }

    return 0;
}
