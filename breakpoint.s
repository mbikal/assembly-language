.global _start
.intel_syntax noprefix

.section .text
_start:
    nop
    write:
        mov rax, 1
        mov rdi, 1
        int 3
        lea rsi, [mystring] 
        int 3
        mov rdx, 32
        syscall

        exit:
            int 3
            mov rax, 60
            mov rdi, 1
            syscall

.section .data
    mystring:
    .string "HELLO WORLD\n"
