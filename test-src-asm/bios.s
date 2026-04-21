bits 16
org 0xFFF0

_start:
cli

xor ax, ax
mov ds, ax
mov es, ax
mov ss, ax
mov sp, 0x07C00
