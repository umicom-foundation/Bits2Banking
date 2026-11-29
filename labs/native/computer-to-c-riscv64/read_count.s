#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/read_count.s
#
# PURPOSE:
#   Convert one or two input digits to a number and branch on a limit using only RV64I instructions.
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

