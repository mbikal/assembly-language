.global _start
.intel_syntax noprefix

.section .text
_start:
    mov eax, 10
    cmp eax, 10
    jz add_label
    jmp end
    add_label:
        add eax, 5
    end:
        nop
