#include <stdio.h>
#include <math.h>

// write a c program to find value of y 
int main(){

int x , n ;
printf("enter value of x ");
scanf("%d" ,&x );
printf("enter value of n ");
scanf("%d" , &n);

if ( n == 1 ){
    printf(" your  y value is %d\n" , 1 +x  );
}
else if ( n == 2 ){
    printf( " your  y  value is %d \n" ,( 1 + x ) /n );}

    else if ( n == 3){ 
        printf( " your y  valuee is %d \n" ,1 + pow(x , n ));}

        if ( n > 3 || n < 1 ){
            printf( " your y  value is %d\n " , 1 + n*x );}

        else{ printf( " your number is  %d") ;}
        
    



    
    return 0;
}