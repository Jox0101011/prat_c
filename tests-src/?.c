#include <stdio.h>

#define N 4

int main()
{
    int y = 0;
    for(int i = 0; i<N; i++) 
    {
        y = i > y ? y : 0;
        printf("%d", y);
    }
}
