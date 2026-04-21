BITS 16
ORG 0x7C00

start:
cli
xor ax, ax
mov ds, ax
mov es, ax
mov ss, ax
mov sp, 0x7C00

mov ax, 0xB800
mov es, ax
mov di, di

mov si, msg

print:
lodsb
cmp al, 0
je hang

mov ah, 0x0F
stosw
jmp print

hang:
hlt
jmp hang

msg db "HELLO FROM FIRMWARE!", 0x0A
times 510-($-$$) db 0
dw 0xAA55
