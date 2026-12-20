<!--
Umicom Bits2Banking
File: content/start/computer-to-c/06b-byte-order.md

PURPOSE:
Decode two unsigned bytes using the order in a format description.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do the same bytes give two answers?

Islam reads `02 01` and gets 258. Sara gets 513. Both used the same two bytes. Which number belongs in the report?

## Give each byte a job

An unsigned byte can hold a value from 0 to 255. Each time the low byte rolls over, the next byte gains one group of 256. So the number is always the low byte plus 256 times the high byte.

The [description of this report](06a-record-offsets.md) says **low byte first**. That's called **little-endian** order.

![The first count byte supplies two units. The next supplies one group of 256.](../../assets/illustrations/office-video/byte-weights.png)

1. Read `02` at offset 2. It's the low byte, worth two units.
2. Read `01` at offset 3. It's the high byte, worth one group of 256.
3. Put the values together. Two plus 256 gives **258**.
4. Write the number in the usual hexadecimal notation, with the higher place on the left. The value is `0x0102`.

## Reproduce the other answer

**Big-endian** order puts the high byte first. With that rule, `02` would be worth two groups of 256 and `01` would supply one unit. That's 512 plus 1, or **513**.

![The same pair 02 01 represents 258 in little-endian order or 513 in big-endian order.](../../assets/illustrations/office-video/swapped-weights.png)

The description decides which calculation to use. The bytes on their own can't settle the question. Leave the CP marker in its original order. It consists of two separate letters.

## Check with a value you know

Try writing 300 in our format. Take away one group of 256. You have 44 left. Two sixteens and twelve units make 44, which is `2C` in hex. Put the low byte first.

```text
Marker   Count
43 50    2C 01
```

Read it back. The low byte contributes 44 and the high byte contributes 256. If you got 11,265, you multiplied 44 by 256 and added 1. Check which end you started at.

[Previous](06a-record-offsets.md) · [Step 6 of 9](from-counts-to-memory.md) · [Next · How do I check the bytes myself?](06c-inspect-four-bytes.md)

[Read the office script for episode 29](../../videos/scripts/meet-umicom/29-reading-the-pair.md)
