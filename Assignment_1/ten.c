#include <stdio.h>

int main(){
    
//program to write cutoff of marks off students
float M , P , C , E , CM;

printf(" enter the mathematics marks out of 200 :");
scanf("%f" , &M);

printf(" enter the physics marks out of 200 :");
scanf("%f" , &P);

printf(" enter the chemistry marks out of 200 :");
scanf("%f" , &C);2

printf(" enter the english marks out of 200 :");
scanf("%f" , &E);

printf("total marks CM : %f" , (M/2.0) +(P/2.0) + (C /2.0) + E );
    return 0;
}