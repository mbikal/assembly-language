#include <stdio.h>

int my_function(int a, int b, int c, int d, int e, int f, int g, int h, int i) {
    return a + b + c + d + e + f + g + h + i;
}

int main() {
    int result = my_function(1, 2, 3, 4, 5, 6, 7, 8, 9);
    printf("Result: %d\n", result);
    return 0;
}

pwndbg> info functions
All defined functions:

Non-debugging symbols:
0x0000000000401000  _init
0x0000000000401030  puts@plt
0x0000000000401040  __stack_chk_fail@plt
0x0000000000401050  printf@plt
0x0000000000401060  _start
0x0000000000401090  _dl_relocate_static_pie
0x0000000000401146  three
0x0000000000401225  two
0x0000000000401281  one
0x00000000004012b1  main
0x00000000004012cc  _fini
pwndbg> disass main
Dump of assembler code for function main:
   0x00000000004012b1 <+0>:     push   rbp
   0x00000000004012b2 <+1>:     mov    rbp,rsp
   0x00000000004012b5 <+4>:     sub    rsp,0x10
   0x00000000004012b9 <+8>:     mov    DWORD PTR [rbp-0x4],0x539
   0x00000000004012c0 <+15>:    call   0x401281 <one>
   0x00000000004012c5 <+20>:    mov    eax,0x0
   0x00000000004012ca <+25>:    leave
   0x00000000004012cb <+26>:    ret
End of assembler dump.
pwndbg> disass one
Dump of assembler code for function one:
   0x0000000000401281 <+0>:     push   rbp
   0x0000000000401282 <+1>:     mov    rbp,rsp
   0x0000000000401285 <+4>:     sub    rsp,0x10
   0x0000000000401289 <+8>:     mov    DWORD PTR [rbp-0x4],0x1
   0x0000000000401290 <+15>:    mov    eax,DWORD PTR [rbp-0x4]
   0x0000000000401293 <+18>:    lea    rdx,[rip+0xd6a]        # 0x402004
   0x000000000040129a <+25>:    mov    esi,eax
   0x000000000040129c <+27>:    mov    rdi,rdx
   0x000000000040129f <+30>:    mov    eax,0x0
   0x00000000004012a4 <+35>:    call   0x401050 <printf@plt>
   0x00000000004012a9 <+40>:    call   0x401225 <two>
   0x00000000004012ae <+45>:    nop
   0x00000000004012af <+46>:    leave
   0x00000000004012b0 <+47>:    ret
End of assembler dump.
pwndbg> disass two
Dump of assembler code for function two:
   0x0000000000401225 <+0>:     push   rbp
   0x0000000000401226 <+1>:     mov    rbp,rsp
   0x0000000000401229 <+4>:     sub    rsp,0x10
   0x000000000040122d <+8>:     mov    DWORD PTR [rbp-0xc],0x2
   0x0000000000401234 <+15>:    mov    DWORD PTR [rbp-0x8],0x4
   0x000000000040123b <+22>:    mov    DWORD PTR [rbp-0x4],0x3
   0x0000000000401242 <+29>:    mov    eax,DWORD PTR [rbp-0xc]
   0x0000000000401245 <+32>:    lea    rdx,[rip+0xdb8]        # 0x402004
   0x000000000040124c <+39>:    mov    esi,eax
   0x000000000040124e <+41>:    mov    rdi,rdx
   0x0000000000401251 <+44>:    mov    eax,0x0
   0x0000000000401256 <+49>:    call   0x401050 <printf@plt>
   0x000000000040125b <+54>:    mov    edx,DWORD PTR [rbp-0x8]
   0x000000000040125e <+57>:    mov    eax,DWORD PTR [rbp-0x4]
   0x0000000000401261 <+60>:    add    edx,eax
   0x0000000000401263 <+62>:    lea    rax,[rip+0xda3]        # 0x40200d
   0x000000000040126a <+69>:    mov    esi,edx
   0x000000000040126c <+71>:    mov    rdi,rax
   0x000000000040126f <+74>:    mov    eax,0x0
   0x0000000000401274 <+79>:    call   0x401050 <printf@plt>
   0x0000000000401279 <+84>:    call   0x401146 <three>
   0x000000000040127e <+89>:    nop
   0x000000000040127f <+90>:    leave
   0x0000000000401280 <+91>:    ret
End of assembler dump.
pwndbg> disass three
Dump of assembler code for function three:
   0x0000000000401146 <+0>:     push   rbp
   0x0000000000401147 <+1>:     mov    rbp,rsp
   0x000000000040114a <+4>:     sub    rsp,0x60
   0x000000000040114e <+8>:     mov    rax,QWORD PTR fs:0x28
   0x0000000000401157 <+17>:    mov    QWORD PTR [rbp-0x8],rax
   0x000000000040115b <+21>:    xor    eax,eax
   0x000000000040115d <+23>:    mov    DWORD PTR [rbp-0x60],0x3
   0x0000000000401164 <+30>:    movabs rax,0x6c20797265762041
   0x000000000040116e <+40>:    movabs rdx,0x7478657420676e6f
   0x0000000000401178 <+50>:    mov    QWORD PTR [rbp-0x50],rax
   0x000000000040117c <+54>:    mov    QWORD PTR [rbp-0x48],rdx
   0x0000000000401180 <+58>:    movabs rax,0x2e2e2e2e2e2e2e20
   0x000000000040118a <+68>:    movabs rdx,0x2e2e2e2e2e2e2e2e
   0x0000000000401194 <+78>:    mov    QWORD PTR [rbp-0x40],rax
   0x0000000000401198 <+82>:    mov    QWORD PTR [rbp-0x38],rdx
   0x000000000040119c <+86>:    movabs rax,0x2e2e2e2e2e2e2e2e
   0x00000000004011a6 <+96>:    movabs rdx,0x66206d6f7266202e
   0x00000000004011b0 <+106>:   mov    QWORD PTR [rbp-0x30],rax
   0x00000000004011b4 <+110>:   mov    QWORD PTR [rbp-0x28],rdx
   0x00000000004011b8 <+114>:   movabs rax,0x7566206d6f726620
   0x00000000004011c2 <+124>:   movabs rdx,0x336e6f6974636e
   0x00000000004011cc <+134>:   mov    QWORD PTR [rbp-0x27],rax
   0x00000000004011d0 <+138>:   mov    QWORD PTR [rbp-0x1f],rdx
   0x00000000004011d4 <+142>:   movabs rax,0x6f57206f6c6c6548
   0x00000000004011de <+152>:   mov    QWORD PTR [rbp-0x5c],rax
   0x00000000004011e2 <+156>:   mov    DWORD PTR [rbp-0x54],0x646c72
   0x00000000004011e9 <+163>:   mov    eax,DWORD PTR [rbp-0x60]
   0x00000000004011ec <+166>:   lea    rdx,[rip+0xe11]        # 0x402004
   0x00000000004011f3 <+173>:   mov    esi,eax
   0x00000000004011f5 <+175>:   mov    rdi,rdx
   0x00000000004011f8 <+178>:   mov    eax,0x0
   0x00000000004011fd <+183>:   call   0x401050 <printf@plt>
   0x0000000000401202 <+188>:   lea    rax,[rbp-0x50]
   0x0000000000401206 <+192>:   mov    rdi,rax
   0x0000000000401209 <+195>:   call   0x401030 <puts@plt>
   0x000000000040120e <+200>:   nop
   0x000000000040120f <+201>:   mov    rax,QWORD PTR [rbp-0x8]
   0x0000000000401213 <+205>:   sub    rax,QWORD PTR fs:0x28
   0x000000000040121c <+214>:   je     0x401223 <three+221>
   0x000000000040121e <+216>:   call   0x401040 <__stack_chk_fail@plt>
   0x0000000000401223 <+221>:   leave
   0x0000000000401224 <+222>:   ret
End of assembler dump.
pwndbg> b *main+15
Breakpoint 1 at 0x4012c0
pwndbg> b *one+40
Breakpoint 2 at 0x4012a9
pwndbg> b *two++84
A syntax error in expression, near `84'.
pwndbg> b *two+84
Breakpoint 3 at 0x401279
pwndbg>




 R14  0x7ffff7ffd000 (_rtld_global) —▸ 0x7ffff7ffe2f0 ◂— 0
 R15  0x403df0 —▸ 0x401110 ◂— endbr64
 RBP  0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
 RSP  0x7fffffffde70 ◂— 0
 RIP  0x4012c0 (main+15) ◂— call one
────────────────────────────[ DISASM / x86-64 / set emulate on ]─────────────────────────────
 ► 0x4012c0 <main+15>     call   one                         <one>
        rdi: 1
        rsi: 0x7fffffffdfa8 —▸ 0x7fffffffe3fc ◂— '/home/x90/Desktop/Classes/Reverse/batch35/sectionB/week6/multiple_function'
        rdx: 0x7fffffffdfb8 —▸ 0x7fffffffe447 ◂— 'LC_TIME=en_US.UTF-8'
        rcx: 0x403df0 —▸ 0x401110 ◂— endbr64

   0x4012c5 <main+20>     mov    eax, 0                 EAX => 0
   0x4012ca <main+25>     leave
   0x4012cb <main+26>     ret

   0x4012cc <_fini>       endbr64
   0x4012d0 <_fini+4>     sub    rsp, 8
   0x4012d4 <_fini+8>     add    rsp, 8
   0x4012d8 <_fini+12>    ret

   0x4012d9               add    byte ptr [rax], al
   0x4012db               add    byte ptr [rax], al
   0x4012dd               add    byte ptr [rax], al
──────────────────────────────────────────[ STACK ]──────────────────────────────────────────
00:0000│ rsp 0x7fffffffde70 ◂— 0
01:0008│-008 0x7fffffffde78 ◂— 0x539f7fe1e90
02:0010│ rbp 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
03:0018│+008 0x7fffffffde88 —▸ 0x7ffff7c27635 ◂— mov edi, eax
04:0020│+010 0x7fffffffde90 —▸ 0x7ffff7fc2000 ◂— 0x3010102464c457f
05:0028│+018 0x7fffffffde98 —▸ 0x7fffffffdfa8 —▸ 0x7fffffffe3fc ◂— '/home/x90/Desktop/Classes/Reverse/batch35/sectionB/week6/multiple_function'
06:0030│+020 0x7fffffffdea0 ◂— 0x1ffffdee0
07:0038│+028 0x7fffffffdea8 —▸ 0x4012b1 (main) ◂— push rbp






 R14  0x7ffff7ffd000 (_rtld_global) —▸ 0x7ffff7ffe2f0 ◂— 0
 R15  0x403df0 —▸ 0x401110 ◂— endbr64
*RBP  0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
*RSP  0x7fffffffde50 ◂— 0
*RIP  0x4012a9 (one+40) ◂— call two
─────────────────────────────────────────────[ DISASM / x86-64 / set emulate on ]──────────────────────────────────────────────
 ► 0x4012a9 <one+40>     call   two                         <two>
        rdi: 0x7fffffffdc70 —▸ 0x7fffffffdca0 ◂— 0xa31206d612069 /* 'i am 1\n' */
        rsi: 0x405310 ◂— 0xa31206d612069 /* 'i am 1\n' */
        rdx: 0
        rcx: 0

   0x4012ae <one+45>     nop
   0x4012af <one+46>     leave
   0x4012b0 <one+47>     ret

   0x4012b1 <main>       push   rbp
   0x4012b2 <main+1>     mov    rbp, rsp
   0x4012b5 <main+4>     sub    rsp, 0x10
   0x4012b9 <main+8>     mov    dword ptr [rbp - 4], 0x539
   0x4012c0 <main+15>    call   one                         <one>

   0x4012c5 <main+20>    mov    eax, 0     EAX => 0
   0x4012ca <main+25>    leave
───────────────────────────────────────────────────────────[ STACK ]───────────────────────────────────────────────────────────
00:0000│ rsp 0x7fffffffde50 ◂— 0
01:0008│-008 0x7fffffffde58 ◂— 0x100000000
02:0010│ rbp 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
03:0018│+008 0x7fffffffde68 —▸ 0x4012c5 (main+20) ◂— mov eax, 0
04:0020│+010 0x7fffffffde70 ◂— 0
05:0028│+018 0x7fffffffde78 ◂— 0x539f7fe1e90
06:0030│+020 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
07:0038│+028 0x7fffffffde88 —▸ 0x7ffff7c27635 ◂— mov edi, eax








 R14  0x7ffff7ffd000 (_rtld_global) —▸ 0x7ffff7ffe2f0 ◂— 0
 R15  0x403df0 —▸ 0x401110 ◂— endbr64
*RBP  0x7fffffffde40 —▸ 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— ...
*RSP  0x7fffffffde30 ◂— 0x200000000
*RIP  0x401279 (two+84) ◂— call three
─────────────────────────────────────────────[ DISASM / x86-64 / set emulate on ]──────────────────────────────────────────────
 ► 0x401279 <two+84>    call   three                       <three>
        rdi: 0x7fffffffdc50 —▸ 0x7fffffffdc80 ◂— 0x7620666f206d7573 ('sum of v')
        rsi: 0x400
        rdx: 0
        rcx: 0

   0x40127e <two+89>    nop
   0x40127f <two+90>    leave
   0x401280 <two+91>    ret

   0x401281 <one>       push   rbp
   0x401282 <one+1>     mov    rbp, rsp
   0x401285 <one+4>     sub    rsp, 0x10
   0x401289 <one+8>     mov    dword ptr [rbp - 4], 1
   0x401290 <one+15>    mov    eax, dword ptr [rbp - 4]
   0x401293 <one+18>    lea    rdx, [rip + 0xd6a]           RDX => 0x402004 ◂— 'i am %d\n'
   0x40129a <one+25>    mov    esi, eax
───────────────────────────────────────────────────────────[ STACK ]───────────────────────────────────────────────────────────
00:0000│ rsp 0x7fffffffde30 ◂— 0x200000000
01:0008│-008 0x7fffffffde38 ◂— 0x300000004
02:0010│ rbp 0x7fffffffde40 —▸ 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— ...
03:0018│+008 0x7fffffffde48 —▸ 0x4012ae (one+45) ◂— nop
04:0020│+010 0x7fffffffde50 ◂— 0
05:0028│+018 0x7fffffffde58 ◂— 0x100000000
06:0030│+020 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
07:0038│+028 0x7fffffffde68 —▸ 0x4012c5 (main+20) ◂— mov eax, 0
pwndbg> info functions
All defined functions:

Non-debugging symbols:
0x0000000000401000  _init
0x0000000000401030  puts@plt
0x0000000000401040  __stack_chk_fail@plt
0x0000000000401050  printf@plt
0x0000000000401060  _start
0x0000000000401090  _dl_relocate_static_pie
0x0000000000401146  three
0x0000000000401225  two
0x0000000000401281  one
0x00000000004012b1  main
0x00000000004012cc  _fini
pwndbg> disass main
Dump of assembler code for function main:
   0x00000000004012b1 <+0>:     push   rbp
   0x00000000004012b2 <+1>:     mov    rbp,rsp
   0x00000000004012b5 <+4>:     sub    rsp,0x10
   0x00000000004012b9 <+8>:     mov    DWORD PTR [rbp-0x4],0x539
   0x00000000004012c0 <+15>:    call   0x401281 <one>
   0x00000000004012c5 <+20>:    mov    eax,0x0
   0x00000000004012ca <+25>:    leave
   0x00000000004012cb <+26>:    ret
End of assembler dump.
pwndbg> disass one
Dump of assembler code for function one:
   0x0000000000401281 <+0>:     push   rbp
   0x0000000000401282 <+1>:     mov    rbp,rsp
   0x0000000000401285 <+4>:     sub    rsp,0x10
   0x0000000000401289 <+8>:     mov    DWORD PTR [rbp-0x4],0x1
   0x0000000000401290 <+15>:    mov    eax,DWORD PTR [rbp-0x4]
   0x0000000000401293 <+18>:    lea    rdx,[rip+0xd6a]        # 0x402004
   0x000000000040129a <+25>:    mov    esi,eax
   0x000000000040129c <+27>:    mov    rdi,rdx
   0x000000000040129f <+30>:    mov    eax,0x0
   0x00000000004012a4 <+35>:    call   0x401050 <printf@plt>
   0x00000000004012a9 <+40>:    call   0x401225 <two>
   0x00000000004012ae <+45>:    nop
   0x00000000004012af <+46>:    leave
   0x00000000004012b0 <+47>:    ret
End of assembler dump.
pwndbg> disass two
Dump of assembler code for function two:
   0x0000000000401225 <+0>:     push   rbp
   0x0000000000401226 <+1>:     mov    rbp,rsp
   0x0000000000401229 <+4>:     sub    rsp,0x10
   0x000000000040122d <+8>:     mov    DWORD PTR [rbp-0xc],0x2
   0x0000000000401234 <+15>:    mov    DWORD PTR [rbp-0x8],0x4
   0x000000000040123b <+22>:    mov    DWORD PTR [rbp-0x4],0x3
   0x0000000000401242 <+29>:    mov    eax,DWORD PTR [rbp-0xc]
   0x0000000000401245 <+32>:    lea    rdx,[rip+0xdb8]        # 0x402004
   0x000000000040124c <+39>:    mov    esi,eax
   0x000000000040124e <+41>:    mov    rdi,rdx
   0x0000000000401251 <+44>:    mov    eax,0x0
   0x0000000000401256 <+49>:    call   0x401050 <printf@plt>
   0x000000000040125b <+54>:    mov    edx,DWORD PTR [rbp-0x8]
   0x000000000040125e <+57>:    mov    eax,DWORD PTR [rbp-0x4]
   0x0000000000401261 <+60>:    add    edx,eax
   0x0000000000401263 <+62>:    lea    rax,[rip+0xda3]        # 0x40200d
   0x000000000040126a <+69>:    mov    esi,edx
   0x000000000040126c <+71>:    mov    rdi,rax
   0x000000000040126f <+74>:    mov    eax,0x0
   0x0000000000401274 <+79>:    call   0x401050 <printf@plt>
   0x0000000000401279 <+84>:    call   0x401146 <three>
   0x000000000040127e <+89>:    nop
   0x000000000040127f <+90>:    leave
   0x0000000000401280 <+91>:    ret
End of assembler dump.
pwndbg> disass three
Dump of assembler code for function three:
   0x0000000000401146 <+0>:     push   rbp
   0x0000000000401147 <+1>:     mov    rbp,rsp
   0x000000000040114a <+4>:     sub    rsp,0x60
   0x000000000040114e <+8>:     mov    rax,QWORD PTR fs:0x28
   0x0000000000401157 <+17>:    mov    QWORD PTR [rbp-0x8],rax
   0x000000000040115b <+21>:    xor    eax,eax
   0x000000000040115d <+23>:    mov    DWORD PTR [rbp-0x60],0x3
   0x0000000000401164 <+30>:    movabs rax,0x6c20797265762041
   0x000000000040116e <+40>:    movabs rdx,0x7478657420676e6f
   0x0000000000401178 <+50>:    mov    QWORD PTR [rbp-0x50],rax
   0x000000000040117c <+54>:    mov    QWORD PTR [rbp-0x48],rdx
   0x0000000000401180 <+58>:    movabs rax,0x2e2e2e2e2e2e2e20
   0x000000000040118a <+68>:    movabs rdx,0x2e2e2e2e2e2e2e2e
   0x0000000000401194 <+78>:    mov    QWORD PTR [rbp-0x40],rax
   0x0000000000401198 <+82>:    mov    QWORD PTR [rbp-0x38],rdx
   0x000000000040119c <+86>:    movabs rax,0x2e2e2e2e2e2e2e2e
   0x00000000004011a6 <+96>:    movabs rdx,0x66206d6f7266202e
   0x00000000004011b0 <+106>:   mov    QWORD PTR [rbp-0x30],rax
   0x00000000004011b4 <+110>:   mov    QWORD PTR [rbp-0x28],rdx
   0x00000000004011b8 <+114>:   movabs rax,0x7566206d6f726620
   0x00000000004011c2 <+124>:   movabs rdx,0x336e6f6974636e
   0x00000000004011cc <+134>:   mov    QWORD PTR [rbp-0x27],rax
   0x00000000004011d0 <+138>:   mov    QWORD PTR [rbp-0x1f],rdx
   0x00000000004011d4 <+142>:   movabs rax,0x6f57206f6c6c6548
   0x00000000004011de <+152>:   mov    QWORD PTR [rbp-0x5c],rax
   0x00000000004011e2 <+156>:   mov    DWORD PTR [rbp-0x54],0x646c72
   0x00000000004011e9 <+163>:   mov    eax,DWORD PTR [rbp-0x60]
   0x00000000004011ec <+166>:   lea    rdx,[rip+0xe11]        # 0x402004
   0x00000000004011f3 <+173>:   mov    esi,eax
   0x00000000004011f5 <+175>:   mov    rdi,rdx
   0x00000000004011f8 <+178>:   mov    eax,0x0
   0x00000000004011fd <+183>:   call   0x401050 <printf@plt>
   0x0000000000401202 <+188>:   lea    rax,[rbp-0x50]
   0x0000000000401206 <+192>:   mov    rdi,rax
   0x0000000000401209 <+195>:   call   0x401030 <puts@plt>
   0x000000000040120e <+200>:   nop
   0x000000000040120f <+201>:   mov    rax,QWORD PTR [rbp-0x8]
   0x0000000000401213 <+205>:   sub    rax,QWORD PTR fs:0x28
   0x000000000040121c <+214>:   je     0x401223 <three+221>
   0x000000000040121e <+216>:   call   0x401040 <__stack_chk_fail@plt>
   0x0000000000401223 <+221>:   leave
   0x0000000000401224 <+222>:   ret
End of assembler dump.
pwndbg> b *main+15
Breakpoint 1 at 0x4012c0
pwndbg> b *one+40
Breakpoint 2 at 0x4012a9
pwndbg> b *two++84
A syntax error in expression, near `84'.
pwndbg> b *two+84
Breakpoint 3 at 0x401279
pwndbg>




 R14  0x7ffff7ffd000 (_rtld_global) —▸ 0x7ffff7ffe2f0 ◂— 0
 R15  0x403df0 —▸ 0x401110 ◂— endbr64
 RBP  0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
 RSP  0x7fffffffde70 ◂— 0
 RIP  0x4012c0 (main+15) ◂— call one
────────────────────────────[ DISASM / x86-64 / set emulate on ]─────────────────────────────
 ► 0x4012c0 <main+15>     call   one                         <one>
        rdi: 1
        rsi: 0x7fffffffdfa8 —▸ 0x7fffffffe3fc ◂— '/home/x90/Desktop/Classes/Reverse/batch35/sectionB/week6/multiple_function'
        rdx: 0x7fffffffdfb8 —▸ 0x7fffffffe447 ◂— 'LC_TIME=en_US.UTF-8'
        rcx: 0x403df0 —▸ 0x401110 ◂— endbr64

   0x4012c5 <main+20>     mov    eax, 0                 EAX => 0
   0x4012ca <main+25>     leave
   0x4012cb <main+26>     ret

   0x4012cc <_fini>       endbr64
   0x4012d0 <_fini+4>     sub    rsp, 8
   0x4012d4 <_fini+8>     add    rsp, 8
   0x4012d8 <_fini+12>    ret

   0x4012d9               add    byte ptr [rax], al
   0x4012db               add    byte ptr [rax], al
   0x4012dd               add    byte ptr [rax], al
──────────────────────────────────────────[ STACK ]──────────────────────────────────────────
00:0000│ rsp 0x7fffffffde70 ◂— 0
01:0008│-008 0x7fffffffde78 ◂— 0x539f7fe1e90
02:0010│ rbp 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
03:0018│+008 0x7fffffffde88 —▸ 0x7ffff7c27635 ◂— mov edi, eax
04:0020│+010 0x7fffffffde90 —▸ 0x7ffff7fc2000 ◂— 0x3010102464c457f
05:0028│+018 0x7fffffffde98 —▸ 0x7fffffffdfa8 —▸ 0x7fffffffe3fc ◂— '/home/x90/Desktop/Classes/Reverse/batch35/sectionB/week6/multiple_function'
06:0030│+020 0x7fffffffdea0 ◂— 0x1ffffdee0
07:0038│+028 0x7fffffffdea8 —▸ 0x4012b1 (main) ◂— push rbp






 R14  0x7ffff7ffd000 (_rtld_global) —▸ 0x7ffff7ffe2f0 ◂— 0
 R15  0x403df0 —▸ 0x401110 ◂— endbr64
*RBP  0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
*RSP  0x7fffffffde50 ◂— 0
*RIP  0x4012a9 (one+40) ◂— call two
─────────────────────────────────────────────[ DISASM / x86-64 / set emulate on ]──────────────────────────────────────────────
 ► 0x4012a9 <one+40>     call   two                         <two>
        rdi: 0x7fffffffdc70 —▸ 0x7fffffffdca0 ◂— 0xa31206d612069 /* 'i am 1\n' */
        rsi: 0x405310 ◂— 0xa31206d612069 /* 'i am 1\n' */
        rdx: 0
        rcx: 0

   0x4012ae <one+45>     nop
   0x4012af <one+46>     leave
   0x4012b0 <one+47>     ret

   0x4012b1 <main>       push   rbp
   0x4012b2 <main+1>     mov    rbp, rsp
   0x4012b5 <main+4>     sub    rsp, 0x10
   0x4012b9 <main+8>     mov    dword ptr [rbp - 4], 0x539
   0x4012c0 <main+15>    call   one                         <one>

   0x4012c5 <main+20>    mov    eax, 0     EAX => 0
   0x4012ca <main+25>    leave
───────────────────────────────────────────────────────────[ STACK ]───────────────────────────────────────────────────────────
00:0000│ rsp 0x7fffffffde50 ◂— 0
01:0008│-008 0x7fffffffde58 ◂— 0x100000000
02:0010│ rbp 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
03:0018│+008 0x7fffffffde68 —▸ 0x4012c5 (main+20) ◂— mov eax, 0
04:0020│+010 0x7fffffffde70 ◂— 0
05:0028│+018 0x7fffffffde78 ◂— 0x539f7fe1e90
06:0030│+020 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
07:0038│+028 0x7fffffffde88 —▸ 0x7ffff7c27635 ◂— mov edi, eax








 R14  0x7ffff7ffd000 (_rtld_global) —▸ 0x7ffff7ffe2f0 ◂— 0
 R15  0x403df0 —▸ 0x401110 ◂— endbr64
*RBP  0x7fffffffde40 —▸ 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— ...
*RSP  0x7fffffffde30 ◂— 0x200000000
*RIP  0x401279 (two+84) ◂— call three
─────────────────────────────────────────────[ DISASM / x86-64 / set emulate on ]──────────────────────────────────────────────
 ► 0x401279 <two+84>    call   three                       <three>
        rdi: 0x7fffffffdc50 —▸ 0x7fffffffdc80 ◂— 0x7620666f206d7573 ('sum of v')
        rsi: 0x400
        rdx: 0
        rcx: 0

   0x40127e <two+89>    nop
   0x40127f <two+90>    leave
   0x401280 <two+91>    ret

   0x401281 <one>       push   rbp
   0x401282 <one+1>     mov    rbp, rsp
   0x401285 <one+4>     sub    rsp, 0x10
   0x401289 <one+8>     mov    dword ptr [rbp - 4], 1
   0x401290 <one+15>    mov    eax, dword ptr [rbp - 4]
   0x401293 <one+18>    lea    rdx, [rip + 0xd6a]           RDX => 0x402004 ◂— 'i am %d\n'
   0x40129a <one+25>    mov    esi, eax
───────────────────────────────────────────────────────────[ STACK ]───────────────────────────────────────────────────────────
00:0000│ rsp 0x7fffffffde30 ◂— 0x200000000
01:0008│-008 0x7fffffffde38 ◂— 0x300000004
02:0010│ rbp 0x7fffffffde40 —▸ 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— ...
03:0018│+008 0x7fffffffde48 —▸ 0x4012ae (one+45) ◂— nop
04:0020│+010 0x7fffffffde50 ◂— 0
05:0028│+018 0x7fffffffde58 ◂— 0x100000000
06:0030│+020 0x7fffffffde60 —▸ 0x7fffffffde80 —▸ 0x7fffffffdf20 —▸ 0x7fffffffdf80 ◂— 0
07:0038│+028 0x7fffffffde68 —▸ 0x4012c5 (main+20) ◂— mov eax, 0


rsp = 0x7fffffffde28
rip = 0x0000000000401146