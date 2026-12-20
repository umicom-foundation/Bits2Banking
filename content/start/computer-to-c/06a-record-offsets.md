<!--
Umicom Bits2Banking
File: content/start/computer-to-c/06a-record-offsets.md

PURPOSE:
Find a field by counting bytes from the beginning of a record.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does the count start?

Here's the whole report for one copy job.

```text
43 50 02 01
```

There are only four bytes. Which ones tell you how many files were copied?

## Get the description that belongs to the data

We made up a small format for this exercise. Each **record** describes one job. A **field** is the part of a record reserved for one piece of information. Our record has two fields.

| Field | Where it starts | Width | What it means |
| --- | --- | --- | --- |
| Marker | Offset 0 | 2 bytes | The letters CP in ASCII |
| Count | Offset 2 | 2 bytes | An unsigned number, low byte first |

An **offset** is the distance in bytes from the start. A **width** tells you how many bytes belong to the field. You need both pieces of information.

![Offsets zero and one hold the CP marker. Offsets two and three hold the count.](../../assets/illustrations/office-video/record-layout.png)

## Count the moves

1. Put a finger on `43`. You're on the first byte. You've moved zero places, so you're at offset 0.
2. Move once to `50`. The marker is complete. In [the text encoding used here](06-bits-in-memory.md), `43` in hex gives C and `50` gives P.
3. Move once more. You've travelled two bytes. That puts you at `02`, the first byte of the count.
4. Underline two bytes **including the one you are on**. You should have `02 01` underlined.

![Two moves from the start reach 02, the third byte. The count occupies that byte and 01.](../../assets/illustrations/office-video/offset-ruler.png)

The count starts at the third byte, at offset 2. If you started at the second byte, you picked up `50`, the P from the marker.

## Can you read a short report?

Suppose the only bytes available were `43 50 02`. The marker is there and you've found the start of the count. There's only one byte left, though. You need two. Label the report **incomplete**. Assuming that the missing byte was zero could turn 258 into 2.

[Previous](05d-hold-a-count.md) · [Step 5 of 9](from-counts-to-memory.md) · [Next · Why do the same bytes give two answers?](06b-byte-order.md)

[Read the office script for episode 28](../../videos/scripts/meet-umicom/28-where-the-count-starts.md)
