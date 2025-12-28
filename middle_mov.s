.global _start
.intel_syntax noprefix

.section .text
_start:
    mov rbx, 0x402001
    mov al, byte ptr [rbx] #[rbx+1]
    

.section .data
    .string "ABC"
