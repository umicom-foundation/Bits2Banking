/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/node-count.S
 *
 * PURPOSE:
 *   Return the number of expression nodes to a C caller on RV64.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
    .text
    .globl node_count
    .type node_count, @function
node_count:
    # Check the signed input in a0 before doubling it.
    addi t0, zero, 1
    blt  a0, t0, .Loutside
    addi t0, zero, 32
    blt  t0, a0, .Loutside
    add  a0, a0, a0
    addi a0, a0, -1
    ret
.Loutside:
    addi a0, zero, -1
    ret
    .size node_count, .-node_count
    .section .note.GNU-stack,"",@progbits
