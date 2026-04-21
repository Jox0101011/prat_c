section .data
a db 5, 0
b db 5, 0
c db 2, 0
correct db "equal", 0x0A
incorrect db "not equal", 0x0A
correct_len equ $ - correct
incorrect_len equ $ - incorrect

section .text
global _start

_start:
add eax, b
cmp eax, b
je .if_true
jne .if_false

.if_true:
mov eax, 4
mov ebx, 1
mov ecx, correct
mov edx, correct_len
int 0x80

jmp exit

.if_false:
mov eax, 4
mov ebx, 1
mov ecx, incorrect
mov edx, incorrect_len
int 0x80

jmp exit

exit:
mov eax, 1
xor ebx, ebx
int 0x80
