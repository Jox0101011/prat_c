org 0x7C00
bits 16

start:
mov ah, 0x05
mov al, 0x01
int 0x10

mov ah, 0x0
mov al, 0x13
int 0x10

mov si, message
mov bl, 0x23

print:
lodsb
cmp al, 0x00
je stop

mov ah, 0xE
int 0x10
inc bl
jmp print

stop:
hlt
jmp stop

message: db "||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||||", 0

times 510 - ($-$$) db 0
dw 0xAA55
