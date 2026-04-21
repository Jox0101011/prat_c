const char msg[] = "hello world\n";
int msglen = sizeof(msg);

void _start(void) 
{
    asm volatile
        (
         ".intel_syntax noprefix\n"
         "mov eax, 4\n"
         "mov ebx, 1\n"
         "mov ecx, msg\n"
         "mov edx, msglen\n"
         "int 0x80\n"

         "mov eax, 1\n"
         "xor ebx, ebx\n"
         "int 0x80\n"
        );
}
