#include <stdio.h>
// to check weather the  character is small case capital or dmall case 
int main(){
    char n;
    printf("enter a character : \n");
    scanf("%c" , &n );

    if( n >= 'A' && n <= 'Z' ){
        printf(" your character is capital :\n ");
    }
     else if (n >= 'a' && n <= 'z' ){
        printf(" your character is small case \n");
     }
     else if( n >= '1' && n <= '9'){
        printf(" your character is digit:\n");}
        else("your character is a special symbol \n" );
     
      return 0;
}