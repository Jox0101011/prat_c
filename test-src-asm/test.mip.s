.data
hewl: .asciiz "hello world\n"

.text
.globl _start

_start:
li $v0, 4
li $a0, hewl
syscall

li $v0, 10
syscall
