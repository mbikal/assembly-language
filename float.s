.global _start
.intel_syntax noprefix

.section .text
_start:
    nop
    movss xmm0, [pi]
    movss xmm1, [random]
    addss xmm0, xmm1

.section .data
    pi:
        .float 3.14
    random:
        .float 1.1
       