/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/014/remaining.S
 *
 * PURPOSE:
 *   Implement the bounded count for a C caller using the RV64 integer calling convention.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
    .text
    .globl remaining
    .type remaining, @function
remaining:
    # The C caller supplies a signed int in a0. Refuse it before subtracting.
    blt  a0, zero, .Linvalid
    addi t0, zero, 5
    blt  t0, a0, .Linvalid
    sub  a0, t0, a0
    ret
.Linvalid:
    addi a0, zero, -1
    ret
    .size remaining, .-remaining
    .section .note.GNU-stack,"",@progbits
