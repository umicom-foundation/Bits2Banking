<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/11-call-the-reader.md

PURPOSE:
Keep the width while a second call returns the height.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 11. Read the width and height with one routine

The height follows exactly the same rule as the width. We can put our loop in one place and tell it where to start each time.

A **routine** is a group of instructions we can call by name. We'll call ours `read_be32`. The letters `be` stand for **big-endian**, meaning the most significant byte comes first. Four bytes contain 32 bits.

## Agree on what goes in and what comes back

- Before a call, `a0` holds the address of four readable bytes.
- After the call, `a0` holds the number built from those bytes.
- The routine uses `t0`, `t1` and `t2` for temporary work. Don't keep anything you need there across the call.

![Save the first return value in s0 before passing the address of the height in a0.](../../../assets/illustrations/office-video/frame-call.png)

Here `fields` starts with the width. We have left out the first 16 bytes of the file. Count forward four bytes from `fields` to reach the height.

## Follow the return address

1. `call` puts a return address in `ra` and transfers control to the routine.
2. `ret` uses that address to resume at the instruction after the call.
3. `mv s0, a0` copies the width to a **saved register**. A routine that uses a saved register must restore it before returning. This reader leaves `s0` alone.
4. Set up `a0` again, this time with the address of the height. The next call puts a new return address in `ra`.

![After the second return, s0 holds width 900 and a0 holds height 423.](../../../assets/illustrations/office-video/frame-return.png)

The reader calls no other routine. A routine that makes another call would normally need to save its own return address first. Our entry point `_start` finishes by asking Linux to exit.

## Run the two checks

Save this program as `check_dimensions.s` in your practice folder. It has its own `_start`, so build it separately from the previous example.

```asm
    .option norelax
    .section .rodata
fields:
    .byte 0x00, 0x00, 0x03, 0x84
    .byte 0x00, 0x00, 0x01, 0xa7

    .section .text
    .globl _start
_start:
    lla a0, fields
    call read_be32
    mv s0, a0
    lla a0, fields
    addi a0, a0, 4
    call read_be32

    # Check each field separately so a failed run identifies which one changed.
    li t3, 900
    bne s0, t3, wrong_width
    li t3, 423
    bne a0, t3, wrong_height
    li a0, 0
    j finish
wrong_width:
    li a0, 1
    j finish
wrong_height:
    li a0, 2
finish:
    li a7, 93
    ecall

    .globl read_be32
read_be32:
    # a0 points at four readable bytes, most significant first.
    # The caller checks the available length before calling.
    li t0, 0
    li t1, 4
next_byte:
    lbu t2, 0(a0)
    slli t0, t0, 8
    or t0, t0, t2
    addi a0, a0, 1
    addi t1, t1, -1
    bnez t1, next_byte
    mv a0, t0
    ret
```

```bash
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 check_dimensions.s -o check_dimensions.o
riscv64-linux-gnu-ld -m elf64lriscv -e _start check_dimensions.o -o check_dimensions
qemu-riscv64 ./check_dimensions
printf '%s\n' "$?"
```

Expect `0` when both values match. Change only `0xa7` to `0xa8` and rebuild. Expect `2` because the height is now 424. Status `1` means the width comparison failed first. Restore your sample.

If both calls return 900, check the `addi` before the second call. The reader needs a new starting address.

[Previous](10-trace-the-loop.md) · [Next · Did we get all 24 bytes?](12-fill-the-buffer.md) · [RV64 contents](index.md)

[Office script 41](../../../videos/scripts/meet-umicom/41-one-reader-twice.md) · [Compare the width readers](compare-width-readers.md)
