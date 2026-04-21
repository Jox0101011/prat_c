#include <stdio.h>
#include <string.h>
#include <unistd.h>

void ms_sleep(int time)
{
    usleep(time*1000);
}

int main(int argc, char argv[])
{
    char arr[] = "/-\\|";

    if(strcmp(argv[2], "-q") == 0) 
    {
        int quant = atoi(argv[3]);

        for(int i;i<quant;i++)
        {
            for(int x=0;x<3;++x)
            {
                printf("\r%c", arr[x]);
                ms_sleep(100);
                fflush(stdout);
            }
        }
    }
    printf("\n");

}
