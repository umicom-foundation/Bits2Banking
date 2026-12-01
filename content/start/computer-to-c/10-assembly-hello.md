<!--
Umicom Bits2Banking
File: content/start/computer-to-c/10-assembly-hello.md

PURPOSE:
Teach a complete x86-64 Linux Assembly program that writes a greeting.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 10. Print Hello, world! in Assembly

This lesson sends a greeting to the terminal. It uses **x86-64 Linux**, the NASM assembler and the GNU linker. Begin by reading the source and predicting what appears. The commands are for a terminal where those tools are already available.

## Save the program

Copy the following into `hello.asm`. The text has a name and a length. The length includes the final newline, written as the byte value 10.

```nasm
global _start

section .rodata
    message db "Hello, world!", 10
    length equ $ - message

section .text
_start:
    mov eax, 1                     ; Linux write system call
    mov edi, 1                     ; standard output
    lea rsi, [rel message]         ; address of the first message byte
    mov edx, length
    syscall

    xor edi, edi                   ; exit success if every byte was written
    cmp rax, length
    setne dil
    mov eax, 60                    ; Linux exit system call
    syscall
```

Start at `_start`. The program puts the information for a Linux **system call** in registers. A system call asks the operating system to do a job.

| Register | Value just before the write |
| --- | --- |
| `eax` | 1, the number for writing on x86-64 Linux |
| `edi` | 1, the standard-output handle |
| `rsi` | The address of the message |
| `edx` | The number of bytes to write |

Writing to standard output usually shows the text in the terminal. Linux returns a result in `rax`. The program exits with status zero if the whole message was written.

## Assemble, link and run

```sh
nasm -f elf64 hello.asm -o hello.o
ld -e _start hello.o -o hello
./hello
```

Run each line after the previous line succeeds. NASM writes an object file. The linker makes an executable that starts at `_start`.

**Expected terminal output**

```text
Hello, world!
```

If NASM or the linker is unavailable, trace the four registers in the table. If the assembler cannot find the file, check the current folder and the name you saved.

[Previous: First Assembly instructions](09-first-assembly-instructions.md) · [Next: Read and echo input](11-assembly-input.md) · [Course contents](index.md)

