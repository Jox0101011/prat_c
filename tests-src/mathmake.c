#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(int argc, char *argv[])
{
    if(argc<3)
    {
        printf("usage: %s <num0> <num1>\n", argv[0]);
        return 1;
    }

    int xa = atoi(argv[1]);
    int xb = atoi(argv[2]);

    printf("%d + %d = %d\n", xa, xb, xa + xb);
    printf("%d - %d = %d\n", xa, xb, xa - xb);
    printf("%d * %d = %d\n", xa, xb, xa * xb);
    printf("%d / %d = %d\n", xa, xb, xa / xb);
    printf("%d ^ %d = %d\n", xa, xb, xa ^ xb);
    printf("sqrt(%d) = %d\n", xa, sqrt(xa));
    printf("------------\n");
}
