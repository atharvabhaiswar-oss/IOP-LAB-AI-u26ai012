#include <stdio.h>

int main() {
    int n, i;

    // Read the number from the user
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    printf("Factors of %d are: ", n);
    
    // Loop from 1 to n to find factors
    for (i = 1; i <= n; i++) {
        // If n is perfectly divisible by i, then i is a factor
        if (n % i == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
