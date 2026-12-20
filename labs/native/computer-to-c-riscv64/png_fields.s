#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/png_fields.s
#
# PURPOSE:
#   Decode a big-endian field and recognise the first sixteen bytes of a PNG.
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
expected:
    .byte 0x89, 0x50, 0x4e, 0x47, 0x0d, 0x0a, 0x1a, 0x0a
    .byte 0, 0, 0, 13
    .ascii "IHDR"

    .section .text
    .globl matches_header
matches_header:
    # Compare bytes including the zeroes. A string comparison would stop early.
    # a0 points to at least 16 readable bytes. Return 1 on a match and 0 otherwise.
    lla t0, expected
    li t1, 16
compare:
    lbu t2, 0(a0)
    lbu t3, 0(t0)
    bne t2, t3, different
    addi a0, a0, 1
    addi t0, t0, 1
    addi t1, t1, -1
    bnez t1, compare
    li a0, 1
    ret
different:
    li a0, 0
    ret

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
