<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/10-trace-the-loop.md

PURPOSE:
Trace a loop that consumes exactly four bytes in order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 10. Read exactly four bytes in a loop

Our two pictures happen to have zeros at the start of the width. A reader that always skips two bytes would work for these pictures. Try the four bytes `00 01 00 00`. Skipping the first pair would give zero instead of 65,536.

A **loop** repeats a group of instructions. Here it takes one byte each time. We'll let a counter decide when to stop.

## Trace the first trip

The label `width` marks the first of four bytes. `lla` puts its address into `a0`. Use one column of your notes for each register.

![The loop loads, shifts, joins, advances the pointer, lowers the count and branches if bytes remain.](../../../assets/illustrations/office-video/frame-loop.png)

1. `li` loads a number written in the program. Start `t0` at zero and `t1` at four.
2. `lbu` copies the byte at the current address into `t2`.
3. Shift `t0` by eight bits and use OR to insert `t2`. On this first trip the result is zero.
4. `addi` adds a constant. Advance the address by one byte and reduce the count by one. Three bytes remain.
5. `bnez` means **branch if nonzero**. Go back to `next_byte` when `t1` is still above zero. The two starting values are set **before** that label.

![The four running values are 0, 0, 3 and 900. The unread count falls to zero.](../../../assets/illustrations/office-video/frame-loop-trace.png)

After the fourth trip the address points just beyond the width. The branch falls through to the comparison. No fifth load takes place.

## Try the first program

[Prepare your tools and folder](../../../simple-steps/prepare-the-frame-lab.md). Save the following as `read_width.s` if you haven't copied it from the lab. The lines beginning with a dot tell the assembler how to arrange the program. `.byte` puts our sample in read-only storage. `_start` marks the first instruction to run.

```asm
    .option norelax
    .section .rodata
width:
    .byte 0x00, 0x00, 0x03, 0x84

    .section .text
    .globl _start
_start:
    lla a0, width
    li t0, 0
    li t1, 4
next_byte:
    lbu t2, 0(a0)
    slli t0, t0, 8
    or t0, t0, t2
    addi a0, a0, 1
    addi t1, t1, -1
    bnez t1, next_byte

    # A shell exit status cannot carry 900. Return a comparison instead.
    li t3, 900
    li a0, 0
    beq t0, t3, finish
    li a0, 1
finish:
    li a7, 93
    ecall
```

In Bash, enter one line at a time. Stop if the assembler or linker reports an error. The assembler produces an object file. The linker turns it into a Linux program. QEMU runs the RISC-V instructions.

```bash
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 read_width.s -o read_width.o
riscv64-linux-gnu-ld -m elf64lriscv -e _start read_width.o -o read_width
qemu-riscv64 ./read_width
printf '%s\n' "$?"
```

The program prints nothing. The last command shows the previous command's **exit status**. Expect `0` for a match. We compare against 900 inside the program because the shell only receives the low eight bits of a normal exit status.

Change the last byte in your practice copy to `0x85` and repeat all four commands. The width is now 901, so expect status `1`. Restore `0x84` and rebuild before continuing. If you always get zero, make sure you saved the file and ran the assembler again.

[Previous](09-join-two-bytes.md) · [Next · How can we use the same code twice?](11-call-the-reader.md) · [RV64 contents](index.md)

[Office script 40](../../../videos/scripts/meet-umicom/40-four-reads.md) · [Compare the width readers](compare-width-readers.md)
