#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>
#include <unistd.h>

void wsleep(int ms)
{
    usleep(ms*1000);
}

bool is_prime(unsigned long long n)
{
    if(n<2) return false;
    if(n==2) return true;
    if(n % 2 == 0) return false;

    for(unsigned long long i=3;i*i<=n;i+=2) // [i+=2] == [i = i + 2]
    {
        if(n % i==0)
        return false;
    }
    return true;
}


int main()
{
    for(unsigned long long n = 2;;n++)
    {
        if(is_prime(n))
        {
            printf("%llu\n", n);
            wsleep(10);
        }
    }
}
