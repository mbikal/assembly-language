.global _start
.intel_syntax noprefix

.section .text
_start:
    mov rax, 0x402000
    mov rbx, 0x402006
    mov cl, byte ptr [rax]
    mov dl, byte ptr [rax+1]
    mov r8b, byte ptr [rax+2]
    mov r9b, byte ptr [rax+3]
    mov r10b, byte ptr [rax+4]
    mov r11b, byte ptr [rbx]
    mov r12b, byte ptr [rbx+1]
    mov r13b, byte ptr [rbx+2]
    mov r14b, byte ptr [rbx+3]
    mov r15b, byte ptr [rbx+4]
    mov rsi, 0x402500
    mov rdi, 0x402600
    mov byte ptr [rsi], cl              #mov ebp, dword ptr [rax]
    mov byte ptr [rsi+1], dl            #mov dword ptr [rdi], ebp    
    mov byte ptr [rsi+2], r8b
    mov byte ptr [rsi+3], r9b
    mov byte ptr [rsi+4], r10b
    mov byte ptr [rdi], r11b
    mov byte ptr [rdi+1], r12b
    mov byte ptr [rdi+2], r13b
    mov byte ptr [rdi+3], r14b
    mov byte ptr [rdi+4], r15b
    mov byte ptr [rdi+5], 0x33
    mov byte ptr [rdi+6], 0x35

    mov rax, 0

    

.section .data
    .string "HELLO"
    .string "BATCH35"
    
