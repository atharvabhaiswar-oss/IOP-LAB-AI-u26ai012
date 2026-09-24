#include <stdio.h>
// program to print sum of individual digits of n digit number 
int main(){ 

int num , sum =0 , temp , digit ; 
printf(" enter a number num :");
scanf("%d" , &num);

temp = num;
while (temp != 0 ){
digit = temp % 10 ;
sum = sum + digit ;
temp = temp / 10 ;
}   
printf(" sum of digits of %d is %d " , num , sum );
    return 0;

}




