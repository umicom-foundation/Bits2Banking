<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/01-print-a-greeting.md

PURPOSE:
Explain the Linux RV64 register contract using a first complete program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 1. Print a greeting on RV64

To write text, a program gives Linux the output handle, the address of the message and the byte count. The register `a7` says which service it wants.

```text
a0: output handle    a1: start of message    a2: byte count
                            │
a7: Linux service number ── ecall ──► Linux
                                       │
                          a0: bytes written or an error
```

## Read the file from its starting label

Save the source as `hello.s`. Begin at `_start`. The assembler directive `.ascii` supplies the bytes. Its last byte is a newline. The expression for `message_size` measures the distance from the start of the message to the position after it.

```asm
    .option norelax
    .equ SYS_WRITE, 64
    .equ SYS_EXIT, 93

    .section .rodata
message:
    .ascii "Hello, world!\n"
    .equ message_size, . - message

    .section .text
    .globl _start
_start:
    li a0, 1                      # Standard output
    lla a1, message              # Address of the greeting
    li a2, message_size
    li a7, SYS_WRITE
    ecall                        # a0 becomes the count or an error

    li t0, message_size
    xor a0, a0, t0
    snez a0, a0                   # Exit with 1 unless every byte was written
    li a7, SYS_EXIT
    ecall
```

`li` puts a constant in a register. `lla` loads the address of a local label. These are assembler names that can expand to one or more machine instructions. The resulting address in `a1` tells Linux where to read the message. After `ecall`, the program compares the returned count with the expected count and exits.

## Assemble, link and read the result

Use the [terminal setup](index.md#choose-how-to-practise). Run each line after the earlier line succeeds.

```sh
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 hello.s -o hello.o
riscv64-linux-gnu-ld -m elf64lriscv -e _start hello.o -o hello
qemu-riscv64 ./hello
```

**Expected terminal output**

```text
Hello, world!
```

On a RISC-V Linux computer, use `./hello` for the last line. If the tools are unavailable, write down the four register values just before the first `ecall`. Notice that `a0` starts as an output handle and ends as a result.

[RISC-V terminal lessons](index.md) · [Next: Read bytes and echo them](02-read-and-echo.md)

