#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/pixel_text.s
#
# PURPOSE:
#   Write a bounded margin as four ASCII digits without a division instruction.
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
    .balign 4
places:
    .word 1000, 100, 10, 1

    .section .text
    .globl put_pixels
put_pixels:
    # a0 holds a margin between 0 and 9999. a1 points at four writable bytes.
    # The fixed frame bounds each digit to at most nine subtractions on RV64I.
    lla t0, places
    li t1, 4
place:
    lw t2, 0(t0)
    li t3, 48
count:
    bltu a0, t2, store_digit
    sub a0, a0, t2
    addi t3, t3, 1
    j count
store_digit:
    sb t3, 0(a1)
    addi a1, a1, 1
    addi t0, t0, 4
    addi t1, t1, -1
    bnez t1, place
    ret
