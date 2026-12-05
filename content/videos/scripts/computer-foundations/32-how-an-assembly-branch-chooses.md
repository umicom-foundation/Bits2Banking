<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/32-how-an-assembly-branch-chooses.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does an Assembly branch choose a message?

**Clip 32** · About 2:55 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Add, compare and repeat in Assembly](../../../start/computer-to-c/12-assembly-add-compare-loop.md)

## 0:00–0:35

*On screen.* Start at the later check from the previous clip. Put the running total, 9, and the configured limit, 8, on the office whiteboard.

**Sara:** We have the total. How does the program decide whether to write “Within limit” or “Over limit”?

**Sammy:** It compares the total with the limit. These are ordinary whole numbers with no minus sign in this example. Let's follow the two paths and change one value to see when the choice switches.

**Islam:** I'll write down eight as the first limit so we can compare both runs.

## 0:35–1:18

*On screen.* Highlight cmp eax, limit and jbe .within. Draw two arrows marked “at or below” and “above”.

**Sammy:** The compare records information about the two values inside the processor. The next instruction checks it. J B E means jump if below or equal here. Nine is above eight, so execution continues to the instructions that select “Over limit”.

**Sara:** Only the other path jumps to the label called within.

## 1:18–2:12

*On screen.* Show the two outcomes in labelled example terminal windows. Change the limit to 9 on the whiteboard; keep the source selection legible.

**x86-64 Linux:**

~~~bash
nasm -f elf64 check_total.asm -o check_total.o
ld -e _start check_total.o -o check_total
./check_total
~~~

**Sammy:** Right. Now change the limit to nine. The totals from the loop are the same. What will equality do?

**Sara:** Nine equals nine, so jump to within. After assembling and linking again I'd expect “Within limit”.

**Sammy:** The comparison is the same; the values made it choose a different path.

**Adam:** And the loop total stays nine in both runs.

## 2:12–2:55

*On screen.* Show two values, total 7 and limit 9, and hold before revealing the branch.

**Sammy:** Try a total of seven with a limit of nine. Seven is below nine, so it takes that same within path. For a second check in the source, write “at or below” beside the branch as you read it. The written example shows the commands to build both versions.

[Previous script](31-how-an-assembly-loop-stops.md) · [Series contents](index.md) · [Next script](33-what-is-c.md)
