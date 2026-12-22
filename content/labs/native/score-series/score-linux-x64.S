/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/score-linux-x64.S
 *
 * PURPOSE:
 *   Implement the signed score check for the x86-64 System V ABI on Linux.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
    .text
    .globl valid_score
    .type valid_score, @function
valid_score:
    /* Begin with a zero result so both failing branches share the return. */
    movl $0, %eax
    cmpl $0, %edi
    jl .Ldone
    cmpl $100, %edi
    jg .Ldone
    movl $1, %eax
.Ldone:
    ret
    .size valid_score, .-valid_score
    .section .note.GNU-stack,"",@progbits
