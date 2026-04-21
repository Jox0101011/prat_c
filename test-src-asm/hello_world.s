section .data
hw db "hello world", 0x0A
hl equ $ - hw

section .text
global _start

_start:
mov eax, 4
mov ebx, 1
mov ecx, hw
mov edx, hl
int 0x80

mov eax, 1
xor ebx, ebx
int 0x80
