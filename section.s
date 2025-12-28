.global _start
.intel_syntax noprefix

.section .rodata
    .asciz "batch35"
.section .text
_start:
    mov rax, 0x1234567890abcdef
    mov al, 0xaa
    mov ah, 0xbb
    mov ax, 0xcccc
    mov eax, 0xdddddddd

.section .data
    .string "ABC"
    
    