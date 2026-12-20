<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/frame-checker-source.md

PURPOSE:
Provide the complete four-file GNU RV64I Assembly listing for the frame checker.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# The complete picture placement program

The program reads 24 bytes from standard input and reports the space around an unscaled picture in a 1280 by 720 frame. It leaves the picture untouched. Its answer describes the dimensions declared in the header. It cannot tell you whether the rest of the picture will open.

[Prepare a new folder](../../../simple-steps/prepare-the-frame-lab.md) before saving the files. Each heading below gives one file name. Copy just the code under it. If you're using the Bits2Banking checkout, the files are already in `labs/native/computer-to-c-riscv64`.

## How the pieces fit

| File | Question it answers | Follow the explanation |
| --- | --- | --- |
| `place_picture.s` | Is there room for this picture? | [Check the limits](14-compare-before-subtracting.md) |
| `prefix_io.s` | How many bytes have arrived or gone out? | [Fill the buffer](12-fill-the-buffer.md) |
| `png_fields.s` | What do these bytes mean? | [Read a field](11-call-the-reader.md) and [check its location](13-check-the-header.md) |
| `pixel_text.s` | Which characters will the terminal show? | [Format a margin](15-write-four-digits.md) |

Start at `_start` in the first file. When you see `call`, find that name in the other three files. Follow the instructions down to `ret` and then come back to the line after `call`. The assembler directive `.globl` makes a name visible to the linker so another file can refer to it.

## place_picture.s

`.bss` reserves space for incoming data. `.data` holds the report we can change. The fixed messages go in `.rodata`. The labels inside the report let us replace four digits at a time without counting the letters in each label.

```asm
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
```

## prefix_io.s

Linux service numbers belong to this operating system. Use the Linux tools from the course. The three return values from `read_prefix` mean complete (0), failed (1) and incomplete (2). The loop finishes as soon as the buffer is full.

```asm
    .option norelax
    .equ SYS_READ, 63
    .equ SYS_WRITE, 64
    .section .text
    .globl read_prefix
read_prefix:
    # a1 is the destination and a2 is its capacity in bytes.
    # Stop at the requested length even when the input is a much larger file.
    beqz a2, complete
read_more:
    li a0, 0
    li a7, SYS_READ
    ecall
    bltz a0, failed
    beqz a0, incomplete
    add a1, a1, a0
    sub a2, a2, a0
    bnez a2, read_more
    j complete
incomplete:
    li a0, 2
    ret

    .globl write_all
write_all:
    # a0 selects output or diagnostics. Preserve it across short writes.
    # a1 points to the first byte and a2 counts the bytes still to send.
    mv t0, a0
    beqz a2, complete
write_more:
    mv a0, t0
    li a7, SYS_WRITE
    ecall
    bge zero, a0, failed
    add a1, a1, a0
    sub a2, a2, a0
    bnez a2, write_more
complete:
    li a0, 0
    ret
failed:
    # This small program reports a failed call instead of retrying indefinitely.
    li a0, 1
    ret
```

## png_fields.s

The header comparison uses a fixed count. The number reader expects four readable bytes at the address you supply. That is why the entry point checks the input length before calling either routine.

```asm
    .option norelax
    .section .rodata
expected:
    .byte 0x89, 0x50, 0x4e, 0x47, 0x0d, 0x0a, 0x1a, 0x0a
    .byte 0, 0, 0, 13
    .ascii "IHDR"

    .section .text
    .globl matches_header
matches_header:
    # Compare bytes including the zeroes. A string comparison would stop early.
    # a0 points to at least 16 readable bytes. Return 1 on a match and 0 otherwise.
    lla t0, expected
    li t1, 16
compare:
    lbu t2, 0(a0)
    lbu t3, 0(t0)
    bne t2, t3, different
    addi a0, a0, 1
    addi t0, t0, 1
    addi t1, t1, -1
    bnez t1, compare
    li a0, 1
    ret
different:
    li a0, 0
    ret

    .globl read_be32
read_be32:
    # a0 points at four readable bytes, most significant first.
    # The caller checks the available length before calling.
    li t0, 0
    li t1, 4
next_byte:
    lbu t2, 0(a0)
    slli t0, t0, 8
    or t0, t0, t2
    addi a0, a0, 1
    addi t1, t1, -1
    bnez t1, next_byte
    mv a0, t0
    ret
```

## pixel_text.s

The place values are stored in the processor's native word order. They are ordinary constants in this program. Only the bytes from the PNG need the big-endian reader.

```asm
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
```

[Build the four files together](../../../simple-steps/build-the-frame-checker.md) · [Follow both pictures through the program](16-run-the-frame-check.md) · [RV64 contents](index.md)
