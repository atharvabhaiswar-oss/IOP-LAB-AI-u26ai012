#include <stdio.h>
// your  number is amstrong 
int main(){
    
int n , cube , sum =0 , temp ;
printf(" enter a number n :");
scanf("%d" , &n);
temp = n ; 
while ( n > 0 ){

    int r = n % 10 ;
    cube = r * r * r ;
    sum = sum + cube ;
    n = n/10 ;
} n = temp ;
if ( n = sum ) {
    
    printf(" your number is armstrong");
}
else {
    printf(" your number is not armstrong");
}













    return 0;
}