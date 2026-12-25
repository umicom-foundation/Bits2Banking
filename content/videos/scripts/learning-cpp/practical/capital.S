/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/capital.S
 *
 * PURPOSE:
 *   Return one for uppercase ASCII using signed RV64 branches.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
    .text
    .globl is_capital
    .type is_capital, @function
is_capital:
    # Reject codes below A or above Z before returning true.
    addi t0, zero, 65
    blt  a0, t0, .Lreject
    addi t0, zero, 90
    blt  t0, a0, .Lreject
    addi a0, zero, 1
    ret
.Lreject:
    addi a0, zero, 0
    ret
    .size is_capital, .-is_capital
    .section .note.GNU-stack,"",@progbits
