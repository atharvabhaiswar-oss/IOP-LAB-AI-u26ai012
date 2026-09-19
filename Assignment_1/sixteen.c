#include <stdio.h>

int main(){
    int a, b , c , max;
    printf("enter the three numbers \n");
    scanf("%d" "%d" "%d" , &a, &b ,&c);

    max = a;
    if ( b > max ){
        max = b;
    }
   if ( c > max ){
      max = c ;
    }
    printf("maximum numberr is :%d", max);
    
    return 0;
}