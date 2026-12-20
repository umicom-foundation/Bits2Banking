#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/prefix_io.s
#
# PURPOSE:
#   Read an exact prefix and write a complete result with Linux on RV64.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

    .option norelax
    .equ SYS_READ, 63
    .equ SYS_WRITE, 64
    .section .text
    .globl read_prefix
read_prefix:
    # a1 is the destination and a2 is its capacity in bytes.
    # Stop at the requested length even when the input is a much larger file.
    beqz a2, complete
read_more:
    li a0, 0
    li a7, SYS_READ
    ecall
    bltz a0, failed
    beqz a0, incomplete
    add a1, a1, a0
    sub a2, a2, a0
    bnez a2, read_more
    j complete
incomplete:
    li a0, 2
    ret

    .globl write_all
write_all:
    # a0 selects output or diagnostics. Preserve it across short writes.
    # a1 points to the first byte and a2 counts the bytes still to send.
    mv t0, a0
    beqz a2, complete
write_more:
    mv a0, t0
    li a7, SYS_WRITE
    ecall
    bge zero, a0, failed
    add a1, a1, a0
    sub a2, a2, a0
    bnez a2, write_more
complete:
    li a0, 0
    ret
failed:
    # This small program reports a failed call instead of retrying indefinitely.
    li a0, 1
    ret
