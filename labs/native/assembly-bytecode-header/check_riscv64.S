/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/assembly-bytecode-header/check_riscv64.S
 *
 * PURPOSE:
 *   Compare the first four bytes with UMCB using the RV64 Linux calling convention.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#if !defined(__riscv) || __riscv_xlen != 64 || !defined(__linux__) || !defined(__LP64__)
#error "This example uses the RV64 Linux ABI."
#endif

    .text
    .globl umcb_has_magic
    .type umcb_has_magic, @function
umcb_has_magic:
    /* Check the address and the unsigned byte count before loading a byte. */
    beqz a0, .Lmiss
    li t0, 4
    bltu a1, t0, .Lmiss

    /* Keep the base address in a0 until the last load has finished. */
    lbu t0, 0(a0)
    li t1, 0x55
    bne t0, t1, .Lmiss
    lbu t0, 1(a0)
    li t1, 0x4d
    bne t0, t1, .Lmiss
    lbu t0, 2(a0)
    li t1, 0x43
    bne t0, t1, .Lmiss
    lbu t0, 3(a0)
    li t1, 0x42
    bne t0, t1, .Lmiss
    li a0, 1
    ret

.Lmiss:
    li a0, 0
    ret
    .size umcb_has_magic, .-umcb_has_magic
    .section .note.GNU-stack,"",@progbits
