.global _start
.intel_syntax noprefix

_start:
    nop
    mov rax, 0xaa
    mov ebx, 0xbb
    mov dx, 0xcc
    mov rdx, rax
    mov rdx, rbx
    mov rdi, rsp
    