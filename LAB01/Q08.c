#include <stdio.h>
// program to convert 31558150 sec to days hours and minutes 8 th prog 
int main(){

    float sec = 31558150 , days , hours ,minutes ;
     printf("no of days is : %f ", sec / (60 * 60 * 24));
     scanf( " %f ", &days );
   
    
    printf("no of hors is : %f ", sec /( 60 * 60));
     scanf( " %f ", &hours );
   
printf("no of minutes is : %f ", sec / 60);
 scanf( " %f ", &minutes );

 

    return 0;
}