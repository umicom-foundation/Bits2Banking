#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: labs/native/computer-to-c-riscv64/place_picture.s
#
# PURPOSE:
#   Check a PNG prefix and report the four margins in a fixed video frame.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

    .option norelax
    .equ SYS_EXIT, 93
    .equ PREFIX_SIZE, 24
    .equ FRAME_WIDTH, 1280
    .equ FRAME_HEIGHT, 720

    .section .bss
prefix:
    .skip PREFIX_SIZE

    .section .data
report:
    .ascii "left="
left:
    .ascii "0000 top="
top:
    .ascii "0000 right="
right:
    .ascii "0000 bottom="
bottom:
    .ascii "0000\n"
    .equ report_size, . - report

    .section .rodata
short_input:
    .ascii "Incomplete header\n"
    .equ short_size, . - short_input
unexpected:
    .ascii "Unexpected header\n"
    .equ unexpected_size, . - unexpected
invalid:
    .ascii "Invalid dimensions\n"
    .equ invalid_size, . - invalid
large:
    .ascii "Too large\n"
    .equ large_size, . - large
input_error:
    .ascii "Read failed\n"
    .equ error_size, . - input_error

    .section .text
    .globl _start
_start:
    lla a1, prefix
    li a2, PREFIX_SIZE
    call read_prefix
    li t0, 2
    beq a0, t0, too_short
    bnez a0, read_failed

    lla a0, prefix
    call matches_header
    beqz a0, wrong_header
    lla a0, prefix
    addi a0, a0, 16
    call read_be32
    mv s0, a0
    lla a0, prefix
    addi a0, a0, 20
    call read_be32
    mv s1, a0

    # Reject values outside the PNG range before considering the frame.
    beqz s0, bad_size
    beqz s1, bad_size
    li t0, 0x7fffffff
    bltu t0, s0, bad_size
    bltu t0, s1, bad_size
    li t0, FRAME_WIDTH
    li t1, FRAME_HEIGHT
    bltu t0, s0, too_large
    bltu t1, s1, too_large

    # Split each gap only after proving the subtraction cannot wrap.
    # Saved registers keep the other three margins across formatter calls.
    sub t2, t0, s0
    sub t3, t1, s1
    srli s2, t2, 1
    sub s3, t2, s2
    srli s4, t3, 1
    sub s5, t3, s4
    mv a0, s2
    lla a1, left
    call put_pixels
    mv a0, s4
    lla a1, top
    call put_pixels
    mv a0, s3
    lla a1, right
    call put_pixels
    mv a0, s5
    lla a1, bottom
    call put_pixels
    li s6, 0
    li a0, 1
    lla a1, report
    li a2, report_size
    j send
read_failed:
    li s6, 1
    lla a1, input_error
    li a2, error_size
    j diagnostic
too_short:
    li s6, 2
    lla a1, short_input
    li a2, short_size
    j diagnostic
wrong_header:
    li s6, 3
    lla a1, unexpected
    li a2, unexpected_size
    j diagnostic
bad_size:
    li s6, 4
    lla a1, invalid
    li a2, invalid_size
    j diagnostic
too_large:
    li s6, 5
    lla a1, large
    li a2, large_size
diagnostic:
    li a0, 2
send:
    call write_all
    # A failed output takes precedence. There may be no usable output stream.
    bnez a0, exit
    mv a0, s6
exit:
    li a7, SYS_EXIT
    ecall
