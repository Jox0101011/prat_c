typedef unsigned long size_t;

static long sys_write(int fd, const void *buf, size_t count)
{
    long ret;
    asm volatile (
            "syscall"
            : "=a"(ret)
            : "a"(1),    // sys_write
              "D"(fd),   // rdi
              "S"(buf),  // rsi
              "d"(count) // rdx
            : "rcx", "r11", "memory"
            );
    return ret;
}

void _start(void)
{
    const char msg[] = "hello kernel!\n";
    sys_write(1, msg, sizeof(msg) -1);

    asm volatile (
            "syscall"
            :
            : "a"(60), "D"(0)
            : "rcx", "r11", "memory"
        );
}
