#include <stdio.h>

int main() {
    int n, i;


    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    printf("The series is: ");
    // Loop from 1 to n and print the square of each number
    for (i = 1; i <= n; i++) {
        printf("%d ", i * i);
    }
    
    printf("\n");
    return 0;
}
