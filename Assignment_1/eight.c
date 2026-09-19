#include <stdio.h>
// program to read total number of seconds 9th assignment
int main(){
    int total_hours , total_minutes , total_1seconds;

    printf("enter total hours :");
    scanf("%d", &total_hours);

    printf(" enter total minutes :");
    scanf("%d" , &total_minutes);

    printf( " enter total seconds :");
    scanf("%d" , &total_seconds);

    printf("total number of seconds is : %d" , (total_hours * 3600) +( total_minutes * 60) + total_seconds);         








    return 0;
}