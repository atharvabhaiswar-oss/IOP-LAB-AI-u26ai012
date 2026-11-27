#include <stdio.h>

int main() {
    double sales, commission = 0.0;

    // Prompt the user for the sales amount
    printf("Enter the sales amount: ");
    scanf("%lf", &sales);
    

    // Calculate commission based on the sales brackets
    if (sales <= 500) {
        commission = sales * 0.05; 
    } 
    else if (sales > 500 && sales <= 2000) {
        commission = 35 + (0.10 * (sales - 500));
    } 
    else if (sales > 2000 && sales <= 5000) {
        commission = 185 + (0.12 * (sales - 2000));
    } 
    else { // sales > 5000
        commission = sales * 0.125;
    }

    // Display the calculated commission
    printf("The commission for a sales amount of %.2f is: %.2f\n", sales, commission);

        return 0;}

