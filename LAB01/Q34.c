#include <stdio.h>

int main() {
    int n, i;
    
    int t1 = 0, t2 = 1;
    int nextTerm;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (i = 1; i <= n; ++i) {
        printf("%d ", t1);
        
        // Calculate the next term by adding the previous two
        nextTerm = t1 + t2;
        
        // Update the values 
        t1 = t2;
        t2 = nextTerm;
    }

    printf("\n");
    return 0;
}
