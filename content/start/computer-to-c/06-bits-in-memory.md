<!--
Umicom Bits2Banking
File: content/start/computer-to-c/06-bits-in-memory.md

PURPOSE:
Distinguish a byte’s contents, its location in memory and its meaning under a text encoding.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 6. Store numbers, text and addresses

A **bit** holds one of two values, 0 or 1. On the computers in this lesson a **byte** is a group of eight bits. Write down `01000001`. Before you interpret it, decide what kind of data you’re reading.

## One byte, two meanings

1. Read the byte as an unsigned number. The 64 and 1 positions are set, so its value is 65.
2. Split the bits into `0100` and `0001`. Write the hexadecimal digits as `41`.
3. Now use ASCII, a standard that assigns numeric codes to characters. Find decimal 65 in the table. The corresponding character is capital A.

![The byte with unsigned value 65 represents uppercase A when interpreted using ASCII.](../../assets/illustrations/digital-logic/logic-ascii-1.png)

*To interpret a byte, find out what the program expects the byte to represent.*

| Binary | Hexadecimal | Decimal | ASCII text |
| --- | --- | --- | --- |
| `01000001` | `41` | 65 | A |
| `01000010` | `42` | 66 | B |
| `01000011` | `43` | 67 | C |

![ASCII assigns 65 to A, 66 to B and 67 to C.](../../assets/illustrations/digital-logic/logic-ascii-2.png)

*Moving to the next row in this part of the ASCII table gives the next capital letter.*

**Check the distinction.** The text `65` has two characters. ASCII assigns decimal 54 to the digit 6 and 53 to the digit 5. Storing those two characters uses two bytes in an ASCII text file. The single character `A` uses one. Here we’re counting the text alone, without a line ending. UTF-8 uses the same codes for these characters, but other characters can occupy more than one byte.

## Draw memory addresses

An **address** identifies a location. Draw three boxes side by side. Give them consecutive addresses and store the bytes for ABC. All the numbers in the table below are hexadecimal.

| Address | Byte stored there | ASCII |
| --- | --- | --- |
| `0x1000` | `41` | A |
| `0x1001` | `42` | B |
| `0x1002` | `43` | C |

Put your finger on the middle box. Its address is `0x1001`. Its contents are `0x42`. Reading at that address gives you the byte. Decoding the byte as ASCII gives you B.

A **machine word** is a group of bits a processor or specification treats as a unit. Check its width for the architecture you’re studying. When a number spans several bytes, the order in which the bytes are stored matters. [Compare byte order](06b-byte-order.md).

## Is the address part of the number?

Copy the same three bytes to a different location on paper. The addresses change. The text is still ABC. Now keep the addresses fixed and exchange the first and last bytes. Which text do you read? The answer is CBA.

[Episode 19](../../videos/scripts/meet-umicom/19-how-a-byte-becomes-text.md) · [Previous · Full adder](05a-full-adder.md) · [Next · Processor families](07-processor-families.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Explain how bytes represent numbers, text, addresses and machine words.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# 6. Store numbers, text and addresses

A **bit** can hold 0 or 1. In the systems we study, a **byte** contains eight bits. For example, the byte `01000001` can be written as `41` in hexadecimal.

## The same byte can mean different things

| How you read the byte | Meaning of hexadecimal 41 |
| --- | --- |
| An unsigned number | 65 in decimal |
| An ASCII or UTF-8 character | The letter A |
| Part of a wider number | One of the bytes in that number. Its position matters. |

An **encoding** sets rules for representing text. UTF-8 uses one byte for A. It uses two bytes, `C3 A9`, for é. A character can take more than one byte. A word of text is a sequence of encoded characters. The word CAT uses the bytes `43 41 54` in UTF-8.

## Draw memory addresses

An **address** identifies a location. In this simplified example each location holds one byte.

| Address | Stored byte |
| --- | --- |
| `0x1000` | `41` |
| `0x1001` | `00` |

The `0x` prefix marks a hexadecimal number. `0x1000` is the address in this example. `41` is the value stored there. If this memory holds the 16-bit number `0x0041` with the least significant byte first, the order is `41 00`. When reading a sequence of text bytes, follow the rules of its encoding.

A **machine word** is a group of bits treated as a unit in a particular architecture or convention. Check what the course means by the word and how wide it is. An x86 manual, for example, uses *word* for 16 bits even when discussing a 64-bit processor.

The letter é occupies two consecutive bytes in UTF-8. Put `C3` at address `0x2000`. Move forward by one byte and put `A9` at `0x2001`. The addresses differ by one even though the editor displays only one letter.

To see a real example, [inspect the bytes of your equipment note](inspect-a-text-file-byte-by-byte.md). That short guide shows the same word in the editor and in a hexadecimal view.


-->
<!-- The earlier prompt is retained for review. The worked explanation shows how to reach the result.
**Your turn.** Put the UTF-8 bytes `C3 A9` in a diagram that begins at address `0x2000`. The second byte goes at `0x2001`.

-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.


## Is the address part of the number?

Move the bytes `41 00` from the table to addresses `0x3000` and `0x3001`. If you interpret them as one little-endian unsigned 16-bit number, you still have 65. Only their location changed. Now leave them there and change the first byte to `42`. The same address now gives you a different value, 66.

[Find a field in a four-byte report](06a-record-offsets.md) and [work out which byte supplies the units](06b-byte-order.md). Use [the terminal guide](06c-inspect-four-bytes.md) to check your reading.

[Previous: Binary addition](05-add-binary.md) · [Next: Processor families and microcontrollers](07-processor-families.md) · [Course contents](index.md)


-->
