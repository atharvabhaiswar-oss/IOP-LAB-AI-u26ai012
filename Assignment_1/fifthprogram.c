#include <stdio.h>
// sixth program to swap two number
int main(){
    int a , b;
    printf(" enter  a:");
    scanf("%d" , &a );

    printf(" enter b :");
    scanf("%d" , &b);
a = a + b ;
b = a - b ;
a = a - b ;

    printf(" value of  a : %d\n " , a );
    printf("value of b : %d\n" , b);
    




    return 0;
}