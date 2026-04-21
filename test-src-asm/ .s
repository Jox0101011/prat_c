section .bss
res:    resb 50 

section .text
pr db "#> "
prlen equ $ - pr

global _start

_start:
mov eax, 4
mov ebx, 1
mov ecx, pr
mov edx, prlen
int 0x80

mov ebx, 0
mov [res], eax
mov edx, [res]
mov eax, 3
int 0x80

mov eax, 4
mov ebx, 1
mov [res], eax
mov edx, res
int 0x80

mov eax, 1
xor ebx, ebx
int 0x80
