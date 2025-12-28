.global _start
.intel_syntax noprefix

.section .text
_start:
    nop

    read:
        mov rax, 0
        mov rdi, 0
        lea rsi, [userInp]
        mov rdx, 10
        syscall
    
    open:
        mov rax, 2
        lea rdi, [filename]
        mov rsi, 2
        mov rdx, 0
        syscall
        

    write:
        mov rax, 1
        mov rdi, 3
        lea rsi, [userInp]
        mov rdx, 10
        syscall
    exit:
        mov rax, 60
        mov rdi, 0
        syscall

.section .data
    filename:
        .string "output.txt"
    userInp:
        .space 20

