#include <stdio.h>

int main() {
    float m1, m2, m3, m4, m5;
    float total, percentage;

    
    printf("Enter marks for five subjects (out of 100 each):\n");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);

    // Calculate total and percent
    total = m1 + m2 + m3 + m4 + m5;
    percentage = (total / 500.0) * 100;

    
    printf("Total Marks = %f / 500\n", total);
    printf("Percentage = %f\n", percentage);

    return 0;
}
