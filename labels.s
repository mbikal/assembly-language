.global _start
.intel_syntax noprefix
.section .text
_start:
    nop

    arkolabel:
        mov rax, 10
    aaaa:
        mov rcx, 50
        mov rax, nayastring
        lea rbx, nayastring

.section .data
    my_byte:
        .byte 0x10,  0x20, 0x30
    my_word:
        .word 0x1234, 0x5678
        .quad 0x1234567890abcdef
        .int 0xbadf00d, 0x1abcdef
     nayastring:
        .string "ABC" 

