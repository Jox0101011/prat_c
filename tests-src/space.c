#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define H 40
#define W 20

void main()
{
    srand(time(NULL));

    char smap[H][W];
    for(int x=0;x<H;x++)
    {
        for(int y=0;y<W;y++)
        {
            if(rand() % 100 <= 10) 
            {
                smap[x][y] = '*';
            } else {
                smap[x][y] = ' ';
            }
        }
        for(int h=0;h<H;h++)
        {
            for(int w=0;w<W;w++)
            {
                printf("%c", smap[h][w]);
            }
        }
        printf("\n");
    }
}
