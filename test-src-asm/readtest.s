section .bss
res: resb 4

section .data
pr db ">", 0

section .text
global _start

exit:
mov eax, 1
xor ebx, ebx
int 0x80

_start:
mov eax, 4
mov ebx, 1
mov ecx, pr
mov edx, 4
int 0x80

mov eax, 3
mov ebx, 1
mov [res], eax
mov edx, 4
int 0x80
