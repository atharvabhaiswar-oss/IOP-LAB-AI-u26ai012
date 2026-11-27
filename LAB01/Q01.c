#include<stdio.h>
// my simple interest formula;
// to  use this code pls type,  cd Desktop\Assignments\Assignment_1
int main(){
    float x;
    printf("enter a prinvipal amount\n");
    scanf("%f", &x);
   
    float y;
   printf(" enterr a rate\n");
   scanf("%f", &y);

   float z;
   printf(" enter a time\n");
   scanf("%f", &z);

   printf("simple interest = %f\n" , (x*y*z)/ 100);


   return 0;
}