#include <ncurses.h>

int main()
{
    initscr();
    noecho();
    curs_set(0);

    int start_x = 2;
    int start_y = 1;
    int col_width = 16;

    for(int i=0;i<=10;i++)
    {
        for(int n=0;n<=10;n++)
        {
            mvprintw(start_y + i, start_x + (n-1) * col_width, "%2d x %2d = %3d ", i, n, i * n);
        }
    }
    refresh();
    getch();
    endwin();
}
