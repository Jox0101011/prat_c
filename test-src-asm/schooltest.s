section .bss
res:    resb 50

section .data
mpr db "(shasm) %>", 0x20
lpr equ $ - mpr

section .text
global _start

return:
mov eax, 1
xor ebx, ebx
int 0x80

uread:
mov eax, 3
mov ebx, 0
mov [res], eax
mov edx, 25
int 0x80

jmp uprint

uprint:
mov eax, 4
mov ebx, 1
mov [res], eax
mov edx, eax
int 0x80

jmp return

promp_read:
mov eax, 4
mov ebx, 1
mov ecx, mpr
mov edx, lpr
int 0x80

jmp uread

_start:
jmp promp_read
