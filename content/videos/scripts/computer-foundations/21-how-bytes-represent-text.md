<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/21-how-bytes-represent-text.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can three bytes spell a word?

**Clip 21** · About 2:53 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Store numbers, text and addresses](../../../start/computer-to-c/06-bits-in-memory.md)

## 0:00–0:35

*On screen.* Show a mock editor with CAT on the left and a mock byte view with 43 41 54 on the right. Label the latter hexadecimal.

**Adam:** I can read “CAT” on this side. On that side it's three numbers. Which one is in the file?

**Sammy:** The file holds bytes. The editor uses a rule called an encoding to show them as letters. Here we're using UTF-8. The three values on the right are the bytes for those letters.

## 0:35–1:18

*On screen.* Reveal individual arrows from 43 to C, 41 to A, and 54 to T. Highlight the middle one for the interpretation check.

**Adam:** In the last clip, a number like forty-one in hex also meant a count. Which meaning is right?

**Sammy:** Both can make sense. The byte with hex digits four one has the value sixty-five in decimal. In UTF-8 text it represents A. The rule you use to read the byte decides what it means.

**Sara:** I'll leave the label UTF-8 above the row so we know how we're reading it.

## 1:18–2:11

*On screen.* Replace the sample with a single é. Show C3 A9 as two separate byte boxes, joined by one brace.

**Sammy:** Now try this letter, e with an acute accent. UTF-8 uses two bytes for it. See the two boxes? The editor combines them to show one character.

**Adam:** So I can't count characters just by counting the boxes.

**Sammy:** Correct. For our first three letters it happens to match. The accented letter gives us a simple case where it doesn't.

**Islam:** The byte view kept both values even though the editor showed one letter.

## 2:11–2:53

*On screen.* Return to CAT. Pause on 41, then bring the A label back in.

**Sammy:** Point to the second byte and tell me which letter it becomes. A. Then try the written exercise with the equipment note. You'll see the same file from the editor and from a byte view.

[Previous script](20-add-in-binary.md) · [Series contents](index.md) · [Next script](22-what-is-a-memory-address.md)
