#include <stdio.h>
//program to read two numbers and claculate power withot using math.io file
int main(){
int exponent = 3;
int base =5;
int result = 1;

for(int i = 0 ; i < exponent ; i++)
{
result = result * base;
}

printf( "%dpower  of   %d is %d", base , exponent , result);


    
    return 0;
}