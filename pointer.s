.global _start
.intel_syntax noprefix

.section .text
_start:
    mov rbx, 0x402000
    mov rax, [rbx]
    

.section .data
    .string "A"

