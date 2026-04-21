#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define W 40
#define H 20

int main()
{
    srand(time(NULL));

    char map[H][W];

    for(int y=0;y<H;y++)
    {
        for(int x=0;x<W;x++)
        {
            if(rand() % 100<=30)
            {
                map[y][x] = '#';
            } else
                map[y][x] = '.';
        }
    }
    for(int y=0;y<H;y++)
    {
        for(int x;x<W;x++)
        {
            printf("%c", map[y][x]);
        }
    }
    printf("\n");
    return 0;
}
