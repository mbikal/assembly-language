.global _start
.intel_syntax noprefix

_start:
    nop
    nop
    push rax
    push 4
    push 0x4
    push 100
    pop rax
    pop rdx
    pop rbx
    pop rcx
    