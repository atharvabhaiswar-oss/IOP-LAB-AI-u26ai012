#include <stdio.h>
// weather a number is prime or not
int main(){
    int n ;
    int c=0;
    printf(" eneter value of n :" );
    scanf("%d" , &n );

for (int i = 2 ; i < n ; i++ ){

    if ( n % i == 0 ){
        c++;
     
    }
    }
   if(c==0){
    printf(" your number is prime") ;
   }
   else { printf(" your number  not prime") ;}



    return 0;
}
