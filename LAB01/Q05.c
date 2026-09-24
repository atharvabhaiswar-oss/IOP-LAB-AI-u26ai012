#include<stdio.h>
int main(){
      // program to swap two variables using third variable 5th program
    int a,b,c;
    printf(" enter a number a:");
    scanf("%d", &a);

    printf("enter a number b:");
    scanf("%d", &b);
   
    c = a ;
    a = b;
    b = c;

printf("a = %d", a );
printf(" b = %d", b);



return 0;
}