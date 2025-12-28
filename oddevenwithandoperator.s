.global _start
.intel_syntax noprefix

.section .text
_start:
    mov rax, 3

    check:
        and rax, 1
        cmp rax, 0
        je even
        jmp odd
    
    even: 
        mov rax, 1
        #first parameter
        #fd = 0 = stdin, 1 = stdout,  2 = stderr
        mov rdi, 1
        #second  parameter address of string
        lea rsi, [evenstring]
        #third parameter count of characters in stirng
        mov rdx, 18
        syscall
        mov rax, 60
        mov rdi, 1
        syscall
        jmp end
    odd:
        mov rax, 1
        #first parameter
        #fd = 0 = stdin, 1 = stdout,  2 = stderr
        mov rdi, 1
        #second  parameter address of string
        lea rsi, [oddstring]
        #third parameter count of characters in stirng
        mov rdx, 19
        syscall
        mov rax, 60
        mov rdi, 1
        syscall
    end:
        nop
.section .data
    oddstring:
        .string "The number is odd."
    evenstring:
        .string "The number is even."
