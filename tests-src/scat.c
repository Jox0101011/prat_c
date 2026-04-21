#include <stdio.h>
#include <unistd.h>

void sleep_ms(int mils) 
{
    usleep(mils * 1000);
}

int main(int argc, char *argv[])
{
    if(argc < 2) 
    {
        printf("Usage: %s <filename>\n", argv[0]);
    }

    FILE *f = fopen(argv[1], "r");
    if(f == NULL) 
    {
        perror("Error opening file");
        return 1;
    }

    int ch;
    while((ch = fgetc(f)) != EOF) 
    {
        printf("\e[1;2m");
        putchar(ch);
        sleep_ms(10);
        fflush(stdout);
    }
    printf("\n");
    fclose(f);
    return 0;
}
