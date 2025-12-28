.global _start
.intel_syntax noprefix

.section .text
_start:
    nop
    open:
        mov rax, 2
        lea rdi, [filename]
        mov rsi, 1
        mov rdx, 0
        syscall
    read:
        mov rax, 0
        mov rdi, 0
        lea rsi, [read_content]
        mov rdx, 20
        syscall
    write:
        mov rax, 1
        mov rdi, 3
        lea rsi, [read_content]
        mov rdx, 20
        syscall
    exit: 
        mov rax, 60
        mov rdi, 0
        syscall
.section .data
    filename:
        .string "flag.txt"

.section .bss
    read_content:
        .space 20

        
