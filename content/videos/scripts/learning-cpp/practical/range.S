/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/range.S
 *
 * PURPOSE:
 *   Test the signed input against both limits for the RV64 C caller.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
    .text
    .globl in_range
    .type in_range, @function
in_range:
    # Build 9999 as 8192 + 1807. Only negate the known bound.
    lui  t0, 2
    addi t0, t0, 1807
    sub  t1, zero, t0
    blt  a0, t1, .Lreject
    blt  t0, a0, .Lreject
    addi a0, zero, 1
    ret
.Lreject:
    addi a0, zero, 0
    ret
    .size in_range, .-in_range
    .section .note.GNU-stack,"",@progbits
