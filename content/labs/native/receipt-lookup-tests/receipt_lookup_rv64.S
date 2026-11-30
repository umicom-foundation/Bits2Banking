/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/receipt-lookup-tests/receipt_lookup_rv64.S
 *
 * PURPOSE:
 *   Expose the receipt lookup through the RV64 Linux C calling convention.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
    .text
    .globl ReceiptIndex
    .type ReceiptIndex, @function
ReceiptIndex:
    /* The signed target arrives in a0. This leaf uses only caller-saved registers. */
    li t0, 68
    blt a0, t0, .Llower
    beq a0, t0, .Lsplit
    li t0, 92
    beq a0, t0, .Llast
    j .Lmissing
.Llower:
    li t0, 17
    beq a0, t0, .Lfirst
    li t0, 43
    beq a0, t0, .Lleft
.Lmissing:
    li a0, -1
    ret
.Lfirst:
    li a0, 0
    ret
.Lleft:
    li a0, 1
    ret
.Lsplit:
    li a0, 2
    ret
.Llast:
    li a0, 3
    ret
    .size ReceiptIndex, .-ReceiptIndex
    .section .note.GNU-stack,"",@progbits
