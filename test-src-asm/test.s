section .bss
variavel:   resb 50
result:     resb 32 

section .data
var1 db "variavel", 0x0A
var1_len equ $ - var1
prompt db "> ", 0
prompt_buffer equ $ - prompt

section .text
global _start

_print_read:
mov eax, 4
mov ebx, 1
mov [result], eax
mov edx, 32
int 0x80

jmp _read_test

_read_test:
mov eax, 4
mov ebx, 1
mov ecx, prompt
mov edx, prompt_buffer
int 0x80

mov eax, 3
mov ebx, 1
mov [variavel], eax
mov edx, 16
int 0x80

jmp _print_read

_print2:
mov eax, 4
mov ebx, 1
mov [variavel], eax ; variavel have 4 bits
mov edx, var1_len
int 0x80

jmp _read_test

_print:
mov eax, 4
mov ebx, 1
mov ecx, var1
mov edx, var1_len
int 0x80

jmp _print2

exit:
mov eax, 1
xor ebx, ebx
int 0x80

_start:
int 0x80
jmp _print
