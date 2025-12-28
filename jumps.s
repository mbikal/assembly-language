.global _start
.intel_syntax noprefix

.section .text
_start:
    nop
    mov rax, 10
    mov rbx, 20
    jmp minusgar

    addgar:
        add rax, 10
    minusgar:
        sub rbx, 10
    end: 
        nop
