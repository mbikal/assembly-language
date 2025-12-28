.global _start
.intel_syntax noprefix

.section .text
_start:
    open:
        mov rax, 2
        lea rdi, [filename] #address of file
        xor rsi, rsi #0 = readonly 
        mov rdx, 0 #special permissions such as suid, sgid
        syscall
    read: 
        mov rax, 0
        mov rdi, 3
        lea rsi, [read_content] 
        mov rdx, 10
        syscall
    write:
        mov rax, 1
        mov rdi, 1
        lea rsi, [read_content]
        mov rdx, 10
        syscall
    exit: 
        mov  rax, 60
        mov rdi, 1
        syscall
.section .data
    filename:
        .string "flag.txt"
    read_content:
        .space 20


