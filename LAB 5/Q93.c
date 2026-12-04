#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, 100, stdin);

    p = str;

    while(*p != '\0' && *p != '\n')
    {
        if(*p != ' ' && (p == str || *(p-1) == ' '))
            count++;

        p++;
    }

    printf("Number of words = %d", count);

    return 0;
}