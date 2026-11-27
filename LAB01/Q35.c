#include <stdio.h>

int main() {
    int n;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &n);

    // Convert negative numbers to positive
    if (n < 0) {
        n = -n;
    }

    // Loop until n becomes a single digit
    while (n >= 10) {
        int sum = 0;
        
        // Extract and sum digits of the current number
        while (n > 0) {
            sum += n % 10; // Get the last digit
            n /= 10;       // Remove the last digit
        }
        
        // Update n with the new sum to check again
        n = sum;
    }

    // Print the final single-digit result
    printf("Single digit sum: %d\n", n);

    return 0;
}
