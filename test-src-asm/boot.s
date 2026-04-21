org 0x7c00
bits 16

_start:
cli
xor ax, ax
mov ds, ax
mov es, ax
mov ss, ax
mov sp, 0x7C00

mov ax, 0xB800
mov es, ax
xor di, di

cld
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

msg db "BOOT INIT WITH SUCESS!", 0x0A, 0
times 510-($-$$) db 0
dw 0xAA55

