.global _start
.intel_syntax noprefix

_start:

    mov rax, 0x1111
    mov rbx, 0x2222
    mov rcx, 0x3333
    mov rdx, rbx

    push rbx
    push rcx
    push rbx
    push rax

    pop R8
    pop R9
    pop R10
    pop R11
    