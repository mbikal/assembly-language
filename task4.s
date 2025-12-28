.global _start
.intel_syntax noprefix

.section .data
_start:
    mov ecx, 10
    
    check:
        cmp ecx, 0
        je end
    logic:
        inc eax
        dec ecx
        jmp check
    end:
        nop
        