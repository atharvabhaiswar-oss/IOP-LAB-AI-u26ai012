#include <stdio.h>

int main() {
    int n, i;

    
    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("Odd numbers from 1 to %d are:\n", n);

    // Loop starts at 1, runs as long as i is less than or equal to n, 
    // and increments by 2 in each step to get the next odd number.
    for (i = 1; i <= n; i += 2) {
        printf("%d ", i);
    }

    printf("\n"); 
    return 0;
}
