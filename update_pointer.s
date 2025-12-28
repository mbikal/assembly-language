.global _start
.intel_syntax noprefix
 
 .section .text
 _start:
    mov rax, 0x42
    mov rbx, 0x402000
    mov [rbx], rax

.section .data
    .string "A"
        
