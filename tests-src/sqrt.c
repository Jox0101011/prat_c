#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main(int argc, char*argv[])
{
    if(argc<2)
    {
        printf("usage: %s <num>\n", argv[0]);
        return 1;
    }
        double val = sqrt(atof(argv[1]));
        printf("%f\n", val);
}
