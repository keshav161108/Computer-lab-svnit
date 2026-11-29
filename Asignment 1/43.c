#include <stdio.h>

int main() {
    float sales, commission;

    // Input sales amount
    printf("Enter the sales amount (in Rs.): ");
    scanf("%f", &sales);

    // Calculate commission based on slab rates
    if (sales < 0) {
        printf("Invalid sales amount. Sales cannot be negative.\n");
        return 1;
    } 
    else if (sales <= 500) {
        commission = 0.05 * sales;
    } 
    else if (sales <= 2000) {
        commission = 35 + 0.10 * (sales - 500);
    } 
    else if (sales <= 5000) {
        commission = 185 + 0.12 * (sales - 2000);
    } 
    else {
        commission = 0.125 * sales;
    }

    // Display the result
    printf("Commission = Rs. %.2f\n", commission);

    return 0;
}
