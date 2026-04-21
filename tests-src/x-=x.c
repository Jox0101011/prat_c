#include <stdio.h>

int main()
{
    int x=0;
    for(x++;x<0x60;x++)
    {
        char c = x + ' ';
        printf("%c ", c);
    }
    printf("\n\r");
} 
