<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/22-what-is-a-memory-address.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is a memory address?

**Clip 22** · About 2:54 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Store numbers, text and addresses](../../../start/computer-to-c/06-bits-in-memory.md)

## 0:00–0:35

*On screen.* At the office whiteboard, show a small memory map with address and stored byte columns. Put 0x1000 → 41 and 0x1001 → 00 on screen.

**Sara:** The left column is a number and the right column is a number. How do I know which is the address?

**Sammy:** An address identifies a location. The byte is what we put there. Read across the first row. Address zero X one zero zero zero holds the byte four one in hexadecimal.

**Adam:** I'll mark the addresses on the left so the columns stay separate.

## 0:35–1:18

*On screen.* Put a pointer beside the address label, then animate only the stored value changing in a second copy of the map.

**Sammy:** If I replace four one with four two, the location is still zero X one zero zero zero. Its contents changed. Imagine a numbered desk drawer. You can take out a note and put in another. The drawer keeps its number.

**Sara:** The address tells me where to look. The byte tells me what I found.

## 1:18–2:12

*On screen.* Show a separate table with 0x2000 and 0x2001. Put C3 and A9 in adjacent rows, independently of the earlier example.

**Sammy:** Our drawing has one byte at each address. Write C three at zero X two zero zero zero. The next byte, A nine, goes one address higher. These two bytes represent é in UTF-8. One character can take up two locations in this example.

**Sara:** And the numbers on the left are still just locations.

**Islam:** And I can still point to the first one after it gets new contents.

## 2:12–2:54

*On screen.* Hide the second address and pause. Reveal 0x2001, then remove the contents and keep the address labels.

**Sammy:** Say the address of A nine before it appears again. It's zero X two zero zero one. If you can point separately to the address and its contents, you've got the idea we need when the processor starts reading values.

[Previous script](21-how-bytes-represent-text.md) · [Series contents](index.md) · [Next script](23-what-is-a-machine-word.md)
