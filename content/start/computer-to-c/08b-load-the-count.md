<!--
Umicom Bits2Banking
File: content/start/computer-to-c/08b-load-the-count.md

PURPOSE:
Compare the results of an unsigned byte load and a halfword load in RV32I.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the processor read only two?

One display says two files. The other says 258. Both start at the correct address. This time check **how much** each instruction reads.

We're tracing two instructions on paper. Assume RV32I with little-endian data, a readable record at `0x1000`, and that address already in `x10`. The two bytes of the count are at `0x1002` and `0x1003`. The first address is even, as required for a naturally aligned two-byte read.

## Read a byte

```asm
lbu x5, 2(x10)
```

1. Read `lbu` as **load byte unsigned**. A load copies data from memory into a register.
2. Find the starting address. `2(x10)` means the value in `x10` plus two bytes. That gives `0x1002`.
3. Copy one byte, `02`, into the low eight bits of `x5`. Fill the other 24 bits with zeros. The result is `0x00000002`, or 2.

![An unsigned byte load at 0x1002 puts 2 into register x5.](../../assets/illustrations/office-video/byte-load.png)

## Read a halfword

In RISC-V a word is 32 bits. A **halfword** is 16 bits, or two bytes. This next instruction uses a different destination so we can keep both answers.

```asm
lhu x6, 2(x10)
```

1. Read `lhu` as **load halfword unsigned**. Start at exactly the same address.
2. Read `02` at `0x1002` and `01` at `0x1003`. In this little-endian example the first byte supplies the units.
3. Combine them as `0x0102`. Fill the upper 16 bits of `x6` with zeros. The result is `0x00000102`, or 258.

![An unsigned halfword load at 0x1002 combines 02 and 01, putting 258 into register x6.](../../assets/illustrations/office-video/halfword-load.png)

## Explain the two displays

The first instruction reads only the units byte. The second reads the entire field. Neither instruction changes the bytes in memory. The `2` in both instructions is the offset. The letters **B** and **H** tell you the width.

Try `43 50 05 00` instead. Both loads now give 5. A count below 256 can hide this mistake. To check a reader, use a second example with a nonzero high byte.

For a real program you also need to know that the record is complete, the address is valid and the processor's byte order matches the data. Continue with [the Assembly introduction](09-first-assembly-instructions.md) for instructions, registers and labels.

[Previous](08a-address-and-offset.md) · [Step 9 of 9](from-counts-to-memory.md) · [Next · Check another report](check-a-copy-record.md)

[Read the office script for episode 32](../../videos/scripts/meet-umicom/32-choose-the-load.md)
