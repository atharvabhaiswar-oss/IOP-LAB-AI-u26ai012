#include <stdio.h>

int main() {
    int num;
    int sum = 0; 

    printf("Enter numbers to sum (enter a negative number to stop):\n");

    
    do {
        printf("Enter a number: ");
        scanf("%d", &num);

        if (num >= 0) {
            sum += num; // Add to sum only if the number is 0 or positive
        }
    } while (num >= 0);

    // Print the final calculated sum
    printf("\nThe total sum of the entered numbers is: %d\n", sum);

    return 0;
    
}
