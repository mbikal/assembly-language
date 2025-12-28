.global _start
.intel_syntax noprefix

.section .text
_start:
    mov rbx, 0x402000
    
    mov r8b, byte ptr [rbx]
    mov r9w, word ptr [rbx+1]
    mov r10d, dword ptr [rbx+3]
    mov r11, qword ptr [rbx+6]
    

.section .data
    .string "ABCDEFGHTIJ"


