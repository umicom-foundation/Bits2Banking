#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/hello.s
#
# PURPOSE:
#   Show the registers and Linux system calls used to print a greeting on RV64.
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

    .section .rodata
message:
    .ascii "Hello, world!\n"
    .equ message_size, . - message

    .section .text
    .globl _start
_start:
    li a0, 1                      # Standard output
    lla a1, message              # Address of the greeting
    li a2, message_size
    li a7, SYS_WRITE
    ecall                        # a0 becomes the count or an error

    li t0, message_size
    xor a0, a0, t0
    snez a0, a0                   # Exit with 1 unless every byte was written
    li a7, SYS_EXIT
    ecall

