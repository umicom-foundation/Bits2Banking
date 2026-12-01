<!--
Umicom Bits2Banking
File: content/start/computer-to-c/11-assembly-input.md

PURPOSE:
Teach a bounded Assembly read and echo using the returned byte count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 11. Read and echo input in Assembly

Input arrives as bytes. Before asking Linux to read, set aside a place to hold them. This example reserves 32 bytes. Linux reports how many bytes it actually copied. Use that count when you display the result.

## Save the program

Copy this into `echo_input.asm`.

```nasm
global _start

section .bss
    input resb 32
    capacity equ $ - input

section .text
_start:
    xor eax, eax                   ; Linux read system call
    xor edi, edi                   ; standard input
    lea rsi, [rel input]
    mov edx, capacity
    syscall

    test rax, rax
    js .error                      ; a negative result reports an error
    jz .done                       ; zero means no input bytes remain

    mov rdx, rax                   ; write only the bytes actually received
    mov eax, 1
    mov edi, 1
    lea rsi, [rel input]
    syscall

    cmp rax, rdx
    jne .error
.done:
    xor edi, edi
    jmp .exit
.error:
    mov edi, 1
.exit:
    mov eax, 60
    syscall
```

The first system call asks for up to 32 bytes from standard input. If the result is negative, the program exits with an error. A result of zero ends the program because no data was returned. For a positive result, `rax` gives the count. The program copies it into `rdx` for the write.

| What the read returns | What the next step does |
| --- | --- |
| An error | Leave with status 1. |
| Zero bytes | Finish without printing anything. |
| Four bytes | Write exactly those four bytes. |

## Check with a known input

In the same x86-64 Linux terminal as the greeting exercise, assemble and link the file.

```sh
nasm -f elf64 echo_input.asm -o echo_input.o
ld -e _start echo_input.o -o echo_input
printf 'Ada\n' | ./echo_input
```

**Expected terminal output**

```text
Ada
```

The left side of the pipe supplies three letters and one newline. Use this as a check before trying the program by typing a line at the terminal. The program does one read of at most 32 bytes. A larger program can use a loop to handle more input.

[Previous: Print a greeting](10-assembly-hello.md) · [Next: Add, compare and repeat](12-assembly-add-compare-loop.md) · [Course contents](index.md)

