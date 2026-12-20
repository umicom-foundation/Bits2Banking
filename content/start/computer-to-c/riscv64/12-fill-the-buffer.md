<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/12-fill-the-buffer.md

PURPOSE:
Follow a short read and work out where the next bytes belong.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 12. Fill a buffer before reading its fields

So far, the bytes have been part of our program. Now we're going to read them from a file. We need 24 bytes, just enough to reach the end of the height.

A request for 24 bytes can return fewer. That can happen when another program is still sending data. How would you ask for the rest without writing over what you already have?

## Keep a place and a count

Draw 24 boxes. Number them 0 to 23. Imagine the first read returns 10. Fill boxes 0 to 9. The next empty box is 10. We have room for 14 more bytes.

![After 10 bytes the next read starts at offset 10 and asks for at most 14 more.](../../../assets/illustrations/office-video/frame-fill.png)

Follow the next two rows with your finger. Notice that the offset of the next free box plus the number still needed always equals 24.

## Read the Linux request

Find `read_prefix` in [the complete source](frame-checker-source.md). The caller sets `a1` to the buffer address and `a2` to 24. Here is the heart of the routine.

```asm
read_more:
    li a0, 0
    li a7, 63
    ecall
    bltz a0, failed
    beqz a0, incomplete
    add a1, a1, a0
    sub a2, a2, a0
    bnez a2, read_more
```

1. Before `ecall`, zero in `a0` means **standard input**, the stream the shell supplies. Linux service 63 reads from it.
2. After `ecall`, `a0` holds the result. A negative result means this request failed. Our program stops and reports a read error.
3. A result of zero while we still need bytes means the input ended. A byte whose value is zero is different. Reading that byte successfully adds one to the count.
4. For a positive result, move the address forward by that many bytes and reduce the remaining space by the same amount. If space remains, repeat. Reset `a0` to zero before each request.

![A read of zero with one byte still required gives Incomplete header.](../../../assets/illustrations/office-video/frame-eof.png)

## Try another delivery

Suppose the first two reads supply 9 and 14 bytes. Which byte are we waiting for? We have 23, so the last byte of the height at offset 23 is missing. If the next read returns zero, stop with `Incomplete header`. Never fill in the missing byte by guessing.

You can reproduce that case after the build in [Check the results](../../../simple-steps/check-frame-results.md).

[Previous](11-call-the-reader.md) · [Next · Does a file name tell us what’s inside?](13-check-the-header.md) · [RV64 contents](index.md)

[Office script 42](../../../videos/scripts/meet-umicom/42-short-read.md) · [Compare the width readers](compare-width-readers.md)
