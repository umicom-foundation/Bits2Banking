<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/04-read-a-number.md

PURPOSE:
Teach a bounded conversion from ASCII digits to a number and use that number in a decision.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 4. Read a number and check a limit

When you type a number, the program receives character bytes. The byte for the character 7 is 55 in ASCII. Subtract the byte value for 0, which is 48, to get the number 7.

To add another digit, multiply the amount already read by ten and add the new digit.

| Input read so far | Calculation | Number held |
| --- | --- | --- |
| 1 | 0 × 10 + 1 | 1 |
| 12 | 1 × 10 + 2 | 12 |

## Follow the input checks

Save the source as `read_count.s`. The program reads one byte at a time. It accepts one or two ASCII decimal digits, followed by a newline or the end of input.

```asm
    .option norelax
    .equ SYS_READ, 63
    .equ SYS_WRITE, 64
    .equ SYS_EXIT, 93
    .equ limit, 8
    .equ max_digits, 2

    .section .rodata
within:
    .ascii "Within limit\n"
    .equ within_size, . - within
over:
    .ascii "Over limit\n"
    .equ over_size, . - over
invalid:
    .ascii "Expected one or two decimal digits.\n"
    .equ invalid_size, . - invalid

    .section .bss
input_byte:
    .skip 1

    .section .text
    .globl _start
_start:
    li s0, 0                      # Number of digits read
    li s1, 0                      # Number built from the digits
    lla s2, input_byte
.Lread:
    li a0, 0
    mv a1, s2
    li a2, 1
    li a7, SYS_READ
    ecall

    bltz a0, .Lio_error
    beqz a0, .Lcheck             # End of file can finish the number
    lbu t0, 0(s2)
    li t1, 10                    # A newline can also finish the number
    beq t0, t1, .Lcheck

    addi t0, t0, -48              # ASCII '0' starts at 48
    bgeu t0, t1, .Linvalid        # Only results 0 through 9 are digits
    li t1, max_digits
    bgeu s0, t1, .Linvalid

    slli t1, s1, 3                # Old value times eight
    slli t2, s1, 1                # Old value times two
    add s1, t1, t2
    add s1, s1, t0                # Old value times ten plus the new digit
    addi s0, s0, 1
    j .Lread

.Lcheck:
    beqz s0, .Linvalid
    li t0, limit
    bltu t0, s1, .Lover
    lla a1, within
    li s3, within_size
    j .Lshow_answer
.Lover:
    lla a1, over
    li s3, over_size
.Lshow_answer:
    li a0, 1
    mv a2, s3
    li s4, 0
    j .Lwrite
.Linvalid:
    li a0, 2                     # Standard error
    lla a1, invalid
    li s3, invalid_size
    mv a2, s3
    li s4, 2
.Lwrite:
    li a7, SYS_WRITE
    ecall
    bne a0, s3, .Lio_error
    mv a0, s4
    j .Lexit
.Lio_error:
    li a0, 1
.Lexit:
    li a7, SYS_EXIT
    ecall
```

The program tests the byte before changing the number. The unsigned comparison accepts only the values 0 through 9 after subtracting 48. The digit count stops a third digit. In RV64I, left shifts and addition can multiply the old value by ten by combining eight copies and two copies of it.

## Try a match, a larger number and an error

```sh
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 read_count.s -o read_count.o
riscv64-linux-gnu-ld -m elf64lriscv -e _start read_count.o -o read_count
printf '8\n' | qemu-riscv64 ./read_count
printf '12\n' | qemu-riscv64 ./read_count
printf '3x\n' | qemu-riscv64 ./read_count
printf '%s\n' "$?"
```

The first result is `Within limit`. The second is `Over limit`. The third writes `Expected one or two decimal digits.` to standard error and exits with status 2. Status 1 means a read or write failed. On RISC-V Linux, use `./read_count` in place of the QEMU command.

Try `08`. That input contains two digits and builds the number 8. Explain how the leading zero changes the count of digits while leaving the numeric result the same.

## Try a picture file next

Here you read the characters someone typed. In a picture, the width is already stored as a number. [Work out where to place a diagram](05-centre-a-picture.md) and then teach the program to read its dimensions.

[Previous: Load, add and branch](03-load-add-and-branch.md) · [Next: Start learning C](../13-start-learning-c.md) · [RISC-V terminal lessons](index.md)

