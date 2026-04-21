#include <stdio.h>

int main(void)
{
    for(int i=0;i<=10;i++)
    {
        for(int n=0;n<=10;n++)
        {
            printf("%d x %d = %d\t", i, n, i * n);  
        }
        printf("\n");
    }
}
