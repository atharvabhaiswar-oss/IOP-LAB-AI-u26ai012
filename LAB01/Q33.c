#include <stdio.h>

int main() {
    int n, num, max, min;

    printf("Enter count of numbers: ");
    if (scanf("%d", &n) != 1 || n <= 0) return 1;

    printf("Enter numbers:\n");
    scanf("%d", &num);
    max = min = num; // Initialize both with the first number

    for (int i = 1; i < n; i++) {
        scanf("%d", &num);
        if (num > max) max = num;
        if (num < min) min = num;
    }

    printf("\nMaximum = %d\nMinimum = %d\n", max, min);
    return 0;
}
