#include <stdio.h>
#include <unistd.h>

int main()
{
    int fd = 1; // integer -> file descriptor(stdout/stdin)
    char data[] = "hello world\n"; // char -> data with 64 bits alloc
    int len = sizeof(data); // integer -> len with size in bits of [data(64)]

    write(fd, data, len);
}
