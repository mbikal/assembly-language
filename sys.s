.global _start
.intel_syntax noprefix

.section .text
_start:
    nop
    write:
        mov rax, 1
        #first parameter
        #fd = 0 = stdin, 1 = stdout,  2 = stderr
        mov rdi, 1
        #second  parameter address of string
        lea rsi, [mystring]
        #third parameter count of characters in stirng
        mov rdx, 11
        syscall
        mov rax, 60
        mov rdi, 1
        syscall
.section .data
    mystring:
    .string "HELLO WORLD"
