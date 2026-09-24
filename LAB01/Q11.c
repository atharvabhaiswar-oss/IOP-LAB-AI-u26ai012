#include <stdio.h>

int main() {
    int total_seconds;
    int hours, minutes, seconds;

    
    printf("Enter total seconds: ");
    scanf("%d", &total_seconds);


    hours = total_seconds / 3600;          // 1 hour = 3600 seconds
    minutes = (total_seconds % 3600) / 60; // Remaining seconds divided by 60
    seconds = total_seconds % 60;          // Remainder after getting minutes

    
    printf("Converted Time -> %02d:%02d:%02d\n", hours, minutes, seconds);

    return 0;
}
