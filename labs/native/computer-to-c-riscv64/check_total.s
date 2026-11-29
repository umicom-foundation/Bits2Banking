#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/check_total.s
#
# PURPOSE:
#   Trace byte loads, a bounded loop and the RISC-V unsigned branch that checks a total.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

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

