#include <stdio.h>
#include <unistd.h>

int main()
{
    char buf[100];
    ssize_t bytes = read(0, buf, sizeof(buf));

    if(bytes<0)
    {
        perror("read");
        return 1;
    }
    
    write(1, buf, bytes);
    return 0;
}
