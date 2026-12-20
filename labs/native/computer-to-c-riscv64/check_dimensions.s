#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/check_dimensions.s
#
# PURPOSE:
#   Read a width and height from one sample using the same leaf routine.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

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
