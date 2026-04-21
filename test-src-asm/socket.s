section .data
reqdt db "Pacote em ASM", 0x0A
reqdtlen equ $ - reqdt

sockaddr:
dw 2            ; AF_INET
dw 0x901F       ; 8080 (big-endian)
dd 0x0100007F   ; 127.0.0.1
dq 0            ; padding

section .text
global _start

_start:
push 0
push 1
push 2
mov ecx, esp     ; socket 
mov ebx, 1       ; SYS_SOCKET
mov eax, 102     ; socketcall
int 0x80
mov esi, eax     ; FD

push 16
push sockaddr
push esi
mov ecx, esp
mov ebx, 3       ; SYS_CONNECT
mov eax, 102

mov eax, 1
mov ebx, ebx
int 0x80
