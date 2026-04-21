/* 
 * Don't use it in your personal machine
 * Use in VM pls
 * bye.
 * - hzr
 */
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int ms_sleep(int time_ms) 
{
    usleep(time_ms * 1000);
}

int main()
{
    for(int i = 0; i<20; i++) 
    {
        printf(".");
        ms_sleep(150);
        fflush(stdout);
    }
    printf("impact.\n");

    const char *fn = "\x2f";

    int max, min;
    max = 10;
    min = 1;

    int n = min + rand() % (max - min + 1);

    if(n == 7) 
    {
//        int status = remove(fn);

        if(n == 0) 
        {
            printf("bye\n");
        } else {
            perror("error");
        }

    } else {
        puts("você é sortudo...\n");
        return 0;
    }
}
