#include <stdio.h>

int main(){
    int rev= 0 , x ;
    printf( " enter the number x :");
    scanf("%d" , &x );


    while ( x  > 0 ){ 
        rev =( rev * 10) + x % 10;
        x = x/ 10;
    }


printf( " your number is %d\n" , rev );





    return 0;
}
