.global _start
.intel_syntax noprefix

.section .text
_start:
    mov rax, 0x402000
    sub byte ptr [rax], 6
    add byte ptr [rax+1], 28
    sub byte ptr [rax+2], 24
    sub byte ptr [rax+3], 9
    sub byte ptr [rax+4], 7
    add byte ptr [rax+5], 19
    sub byte ptr [rax+6], 34
    sub byte ptr [rax+7], 47
    sub byte ptr [rax+8], 30
    add byte ptr [rax+9], 21
    add byte ptr [rax+10], 47
    add byte ptr [rax+11], 7
    
.section .data
    .string "HEllo WOrLDD"
