#include <stdio.h>

int main()
{
    char str[100], rev[100];
    char *p;
    int i = 0, len = 0;

    printf("Enter a string: ");
    scanf("%s", str);

    p = str;

    while(*(p+len) != '\0')
        len++;

    for(i = 0; i < len; i++)
        rev[i] = *(p+len-1-i);

    rev[i] = '\0';

    printf("Reverse string = %s", rev);

    return 0;
}