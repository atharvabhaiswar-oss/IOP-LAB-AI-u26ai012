#include <stdio.h>
// program to find max and second max of n numbers
int main ( ) {
int n , current_number , i ;
int max = -99999 ;
int second_max = -99999 ;
printf(" enter how many numbers you want to enter :") ;
scanf("%d" , &n) ;
printf(" enter numbers :%d\n " , n) ;
for ( i= 1 ; i <= n ; i++ ){
    scanf("%d" , &current_number) ;


if ( current_number > max ) {
    second_max = max ;
max = current_number ;}
else if ( current_number > second_max && current_number != max ) {
    second_max = current_number ;
}
}

printf(" max number is : %d \n" , max) ;
printf(" second max number is : %d \n" , second_max) ;

    return 0;
}