<!--
Umicom Bits2Banking
File: content/start/computer-to-c/06-bits-in-memory.md

PURPOSE:
Explain how bytes represent numbers, text, addresses and machine words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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

<!-- The earlier prompt is retained for review. The worked explanation shows how to reach the result.
**Your turn.** Put the UTF-8 bytes `C3 A9` in a diagram that begins at address `0x2000`. The second byte goes at `0x2001`.

-->

## Is the address part of the number?

Move the bytes `41 00` from the table to addresses `0x3000` and `0x3001`. If you interpret them as one little-endian unsigned 16-bit number, you still have 65. Only their location changed. Now leave them there and change the first byte to `42`. The same address now gives you a different value, 66.

[Find a field in a four-byte report](06a-record-offsets.md) and [work out which byte supplies the units](06b-byte-order.md). Use [the terminal guide](06c-inspect-four-bytes.md) to check your reading.

[Previous: Binary addition](05-add-binary.md) · [Next: Processor families and microcontrollers](07-processor-families.md) · [Course contents](index.md)

