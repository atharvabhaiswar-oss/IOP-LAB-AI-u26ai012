#include <stdio.h>

int main() {
    int n, i;
    double fact = 1.0;
    double sum = 0.0;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer greater than 0.\n");
        return 1;
    }

    printf("\nGenerated Series: ");
    for (i = 1; i <= n; i++) {
        // Efficiently update factorial on each step (O(n) complexity)
        fact = fact * i; 
        
        // Add the current term (i / i!) to the sum
        sum += (double)i / fact;

        // Print the series layout matching 1/1! + 2/2! format
        if (i == 1) {
            printf("%d/%d!", i, i);
        } else {
            printf(" + %d/%d!", i, i);
        }
    }

    printf("\nSum of the series = %.6f\n", sum);

    return 0;
}
