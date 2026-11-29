#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/echo_input.s
#
# PURPOSE:
#   Read a bounded input chunk and use the actual count when echoing it.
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

