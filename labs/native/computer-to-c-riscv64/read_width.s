#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/read_width.s
#
# PURPOSE:
#   Build a four-byte number and check it against a known image width.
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
