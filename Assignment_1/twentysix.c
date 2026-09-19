#include <stdio.h>

int main(){
    int n , sum_even = 0, sum_odd = 0 ;
     
printf(" enter value of n : \n ");
scanf("%d" , &n);

for (int i= 1 ; i <= n ; i++){

    if (  i % 2 == 0  ){
        sum_even = sum_even + i;}

        else if ( i % 2 != 0){ 
           sum_odd = sum_odd + i;
        }}
printf(" sum of even = %d " , sum_even);
 printf(" sum of odd = %d " , sum_odd); 
    return 0;
}