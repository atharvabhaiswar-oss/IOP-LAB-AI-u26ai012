#include <stdio.h>

int main(){
    // factorial of number its 22 not 21 
int num1 ,  i ,  factorial = 1;

printf(" enter a num1 : \n");
scanf("%d",&num1);

for( int i = 1 ; i <= num1 ; i++)  {
    
    factorial = factorial *  i ;

}
  printf(" factorial of num1 is : %d", factorial);
    return 0;
}