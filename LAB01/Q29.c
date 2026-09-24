#include <stdio.h>
// weather a number is pallindrum or not 
int main(){
int i , x , rev = 0 ;
printf( " enter a number x :");
scanf("%d" , &x );
i = x ;
while ( i > 0 ){
    rev =( rev *10) + i % 10 ;
    i = i / 10 ;
}

if ( rev == x ) {
    printf(" your number is pallindrum");}
    else {
    printf(" your number is not pallindrum");}

    return 0;
}