<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/02-read-and-echo.md

PURPOSE:
Explain the separate buffer capacity and count in a bounded RISC-V input example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 2. Read bytes and echo them

A **buffer** is a place in memory where bytes can wait. This program reserves space for 32 bytes. It asks Linux for one chunk of input, then writes only the bytes it received.

| Value from the read | Next action |
| --- | --- |
| Negative | Leave with status 1 because there was a read error. |
| Zero | Finish with no text to echo. |
| Positive | Keep the count and the address so the write can use them. |

## Follow the address and count

Save the source as `echo_input.s`.

```asm
    .option norelax
    .equ SYS_READ, 63
    .equ SYS_WRITE, 64
    .equ SYS_EXIT, 93
    .equ capacity, 32

    .section .bss
buffer:
    .skip capacity

    .section .text
    .globl _start
_start:
    li a0, 0                      # Standard input
    lla a1, buffer
    li a2, capacity
    li a7, SYS_READ
    ecall

    bltz a0, .Lerror
    beqz a0, .Ldone
    mv s0, a0                     # Bytes still to write
    lla s1, buffer                # Address of the next byte
.Lwrite:
    li a0, 1
    mv a1, s1
    mv a2, s0
    li a7, SYS_WRITE
    ecall

    blez a0, .Lerror              # Stop if writing fails or makes no progress
    add s1, s1, a0
    sub s0, s0, a0
    bnez s0, .Lwrite
.Ldone:
    li a0, 0
    j .Lexit
.Lerror:
    li a0, 1
.Lexit:
    li a7, SYS_EXIT
    ecall
```

`s0` holds the number of bytes left to write. `s1` holds the address to start from. A write can return fewer bytes than requested. Advance the address by the number written, subtract that number from the remaining count, and try again if bytes are left.

Draw the address at the start of a four-byte buffer. Suppose the first write returns 2. The next address is two bytes later, and two bytes remain.

## Try four known bytes

```sh
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 echo_input.s -o echo_input.o
riscv64-linux-gnu-ld -m elf64lriscv -e _start echo_input.o -o echo_input
printf 'Ada\n' | qemu-riscv64 ./echo_input
```

**Expected terminal output**

```text
Ada
```

The command provides the letters A, d and a, followed by a newline. There is one read of at most 32 bytes. The write loop handles that chunk. On a RISC-V Linux computer replace `qemu-riscv64 ./echo_input` with `./echo_input`.

[Previous: Print a greeting](01-print-a-greeting.md) · [Next: Load, add and branch](03-load-add-and-branch.md)

