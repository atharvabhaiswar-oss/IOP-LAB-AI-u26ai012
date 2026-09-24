#include <stdio.h>

int main() {
    int n, i;

    
    printf("Enter the value of n: ");
    scanf("%d", &n);

    printf("The series is: ");
    // Loop starts at 2 and increments by 2 in each step
    for(i = 2; i <= n; i += 2) {
        printf("%d ", i);
    }

    printf("\n");
    return 0;
}
