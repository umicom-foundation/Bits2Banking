<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/03-load-add-and-branch.md

PURPOSE:
Teach an RV64 byte-load loop, arithmetic and an unsigned conditional branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 3. Load, add and branch

An address can point to the next value in an array. Each time this program loads a byte, it adds that byte to a total and moves the address one place forward.

| Entry read | Total after adding | Entries left |
| --- | --- | --- |
| 2 | 2 | 2 |
| 3 | 5 | 1 |
| 4 | 9 | 0 |

## Read the loop and the choice

Save the source as `check_total.s`.

```asm
    .option norelax
    .equ SYS_WRITE, 64
    .equ SYS_EXIT, 93
    .equ limit, 8

    .section .rodata
entries:
    .byte 2, 3, 4
    .equ entry_count, . - entries
within:
    .ascii "Within limit\n"
    .equ within_size, . - within
over:
    .ascii "Over limit\n"
    .equ over_size, . - over

    .section .text
    .globl _start
_start:
    lla t0, entries
    li t1, entry_count
    li t2, 0                      # Total
.Lnext_entry:
    beqz t1, .Lcompare
    lbu t3, 0(t0)
    add t2, t2, t3
    addi t0, t0, 1                # Advance one byte
    addi t1, t1, -1
    j .Lnext_entry

.Lcompare:
    li t4, limit
    bltu t4, t2, .Lover           # Limit < total
    lla a1, within
    li s0, within_size
    j .Lprint
.Lover:
    lla a1, over
    li s0, over_size
.Lprint:
    li a0, 1
    mv a2, s0
    li a7, SYS_WRITE
    ecall

    xor a0, a0, s0
    snez a0, a0
    li a7, SYS_EXIT
    ecall
```

`lbu` reads one byte from memory into a register. It fills the upper bits with zeros. The loop tests the remaining count before each load, so it stops when no entries remain.

`bltu` branches if its first register holds a smaller unsigned value than the second. Here it checks whether the limit is smaller than the total. If the limit and total are equal, the program takes the path that prints **Within limit**.

## Check the result

```sh
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 check_total.s -o check_total.o
riscv64-linux-gnu-ld -m elf64lriscv -e _start check_total.o -o check_total
qemu-riscv64 ./check_total
```

Expect `Over limit`. Change the limit from 8 to 9. Assemble and link again, then check that the program prints `Within limit`. On a RISC-V Linux computer run `./check_total`.

The [x86-64 version](../12-assembly-add-compare-loop.md) makes the same choice with comparison flags. This version names both registers in the branch.

[Previous: Read bytes and echo them](02-read-and-echo.md) · [Next: Read a number and check a limit](04-read-a-number.md)

