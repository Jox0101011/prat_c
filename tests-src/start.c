#include <unistd.h>
void _start()
{
    char msg[13] = "hello world\n";
    write(1, msg, sizeof(msg));
    _exit(0);
}
