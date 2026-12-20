<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/07-load-an-unsigned-byte.md

PURPOSE:
Read a byte as an unsigned value and explain a negative interpretation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 7. Choose the unsigned byte load

The byte at offset 19 is `84` in hexadecimal. One view shows 132. Another shows −124. We can explain both readings without changing the file.

## Read the same bits two ways

1. Write `8` as `1000` in binary and `4` as `0100`. Put them together to get `1000 0100`.
2. For an **unsigned** byte, all the places have positive weights. The leftmost bit gives 128. The other set bit gives 4. Add them to get 132.
3. For a **signed** byte in two's complement, the leftmost bit has weight −128. You get −128 + 4, or −124.

![The top bit of 0x84 contributes 128 without a sign and minus 128 in signed eight-bit two’s complement.](../../../assets/illustrations/office-video/frame-signed-byte.png)

The width field uses each byte as a group of eight bits in an unsigned number. We need 132 here.

## Choose what fills the rest of the register

RV64 has 64-bit integer registers. A byte supplies only eight bits. The load instruction determines the other 56.

Assume `a0` points to the start of our 24-byte copy. Read these two lines as a trace. They belong inside a program with that address already set up.

```asm
lb  t0, 19(a0)
lbu t1, 19(a0)
```

- `lb` means **load byte**. It copies the top bit into the remaining positions. This is called sign extension. The top bit here is one.
- `lbu` means **load byte unsigned**. It fills those positions with zeros. The original eight bits stay intact.

![LB extends the sign bit. LBU fills the upper 56 bits with zeros.](../../../assets/illustrations/office-video/frame-unsigned-load.png)

## Find a case that exposes the difference

Try `03` at offset 18. Both loads give 3 because its high bit is zero. A program that reads only small examples could appear to work with either instruction.

Now try the height's last byte, `A7`. In binary it is `1010 0111`. Its unsigned value is 128 + 32 + 4 + 2 + 1 = 167. The signed reading is 167 − 256 = −89. Which instruction should our reader use? Choose `lbu` for every byte of the field.

[Previous](06-find-the-width.md) · [Next · Why shift by eight bits?](08-shift-one-byte.md) · [RV64 contents](index.md)

[Office script 37](../../../videos/scripts/meet-umicom/37-why-negative.md) · [Compare the width readers](compare-width-readers.md)
