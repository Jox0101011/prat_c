#include <stdio.h>

int main()
{
    int ref = {0};
    int *p = &ref;

    printf("reference\t%p -> %d\npointer\t\t%p -> %d (random)\n\r", &ref, ref, &p, p);
}
