#include <stdio.h>

int main()
{
    int x = 1;
    int *p = &x;
    int *pp = p;
    printf("%x(pointer) -> %d(integer)\n\r", (void*)&pp, (void*)*pp);
}
