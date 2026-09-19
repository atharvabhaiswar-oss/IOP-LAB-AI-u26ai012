#include <stdio.h>

int main(){
    int a , b , c , greatest ;
    printf(" enter three number : ");
    scanf("%d" "%d" "%d" , &a , &b , &c);

    if ( b > c&& b > a ){
        greatest = b;
    }
    else if ( c > a && c > b ){
        greatest = c ;
    }
   else{ greatest = a ; }


printf( " greatest is %d", greatest );



    return 0;
}