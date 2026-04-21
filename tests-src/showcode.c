#include <stdio.h>
#include <ctype.h>

void hx(void *ptr, int buflen) 
{
    unsigned char *buf = (unsigned char*)ptr;
    for(int i=0;i<buflen;i+=16)
    {

        printf("%06x ", i);
        for(int j=0;j<16;j++)
        {
            if(i+j<buflen) 
            {
                printf("\\x%02x ", buf[i + j]);
            } else {
                printf("\t");
            }
        }

        printf(" ");
        for(int j=0;j<16;j++)
        {
            if(i+j<buflen)
            {
                printf("%c", isprint(buf[i+j]) ? buf[i+j] : '.');
            }
        }

        printf("\n");
    }
}

int main(int argc, char*argv[])
{
    if(argc<2) 
    {
        unsigned char buffer[4096];
        size_t n;

        while((n = fread(buffer, 1, sizeof(buffer), stdin)) > 0)
        {
            hx(buffer, n);
        }
    }

    hx(argv[1], sizeof(argv[1])-1);
}
