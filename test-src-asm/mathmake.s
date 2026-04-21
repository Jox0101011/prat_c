section .bss
res:   resb 50 

section .data
pr db "math> "
pl equ $ - pr

section .text
global _start

_start:
jmp shpr
int 0x80

shpr:

mov eax, 4
mov ebx, 1
mov ecx, pr
mov edx, pl
int 0x80

mov eax, 3
mov ebx, 1
mov [res], eax
mov edx, 50
int 0x80


mov eax, 4
mov ebx, 1
mov ecx, [res]
mov edx, 50
int 0x80

mov eax, 1
xor ebx, ebx
int 0x80
