#include <stdio.h>
#include <unistd.h>
#include <string.h>

int main(int argc, char*argv[])
{
    if(argc<2)
    {
        printf("argument insuficient\n");
        return 1;
    }

    if(strcmp(argv[1], "--help") == 0) 
    {
        printf("usage:\n\t--help\n");
    }
}
