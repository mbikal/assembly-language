.global _start
.intel_syntax noprefix

.section .text
_start:
    mov rax, 4
    mov rbx, 2

    xor rdx, rdx
    div rbx

    cmp rdx, 0
    je even
    mov rdi, 1
    jmp end

    even:
        mov rdi, 0
    end:
        nop
