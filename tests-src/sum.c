#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void calc()
{
    char num[32];
    char num2[32];

    printf("Num1> ");
    scanf("%31s", &num);

    printf("Num2> ");
    scanf("%31s", &num2);

    printf("result of %s gama %s = %d\n\r", num, num2, tgamma(atoi(num)) + tgamma(atoi(num2)));
}

int main(void)
{
    calc();
}
