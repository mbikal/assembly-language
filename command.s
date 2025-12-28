.global _start
.intel_syntax noprefix

.section .text
_start:
    nop
    command:
        lea rdi, [filename]
        lea rsi, [argv]
        mov rdx, 0
        mov rax, 59
        syscall
    exit:
        mov rax, 60
        mov rsi, 0
        syscall
.section .data
    filename:
        .string "/bin/echo"
    args:
        .string "my first shell code"
        #array is a pointer holding multiple pointers, array is always linear
    argv: 
        .quad filename
        .quad args
        .quad 0
