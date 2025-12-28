.global _start
.intel_syntax noprefix

.section .text
_start
    mov ecx, 10
    my_loop:
        inc eax
        loop my_loop
    end
        nop
