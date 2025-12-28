.global _start
.intel_syntax noprefix

.section .text
_start:
    mov ax, -5
    cmp ax, 2
    jl less_than
    jmp end

    less_than:
        add ax, 1

    end:
        nop
