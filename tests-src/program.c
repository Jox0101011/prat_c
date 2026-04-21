#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int flags;
    int nsecs;
    int tfnd;
    int opt;

    while((opt = getopt(argc, argv, "nt:")) != -1)
    {
        switch(opt)
        {
            case 'n':
                flags = 1;
                break;
            case 't':
                nsecs = atoi(optarg);
                tfnd = 1;
                break;
            default:
                fprintf(stderr, "Usage: %s -t [nsecs] -n name\n", argv[0]);
                exit(EXIT_FAILURE);
        }
    }
    printf("flags=%d; tfnd=%d, nsecs=%d; optind=%d\n", flags, tfnd, nsecs, optind);

    if(optind>=argc)
    {
        fprintf(stderr, "Expected argument after options\n");
    }
    printf("name argument = %s\n", argv[optind]);
    exit(EXIT_SUCCESS);
}
