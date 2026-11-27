#include <stdio.h>
// read a  character and tell it  is smalll case or not
int main(){
    char character ;
    printf(" enter a character ");
    scanf("%c"  , &character);

    character = (character >= 'a'  && character <= 'z' )? printf(" your character is small  "):printf("your character is large ");







    return 0;
}