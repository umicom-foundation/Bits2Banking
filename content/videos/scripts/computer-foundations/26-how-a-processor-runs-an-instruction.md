<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/26-how-a-processor-runs-an-instruction.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a processor run one instruction?

**Clip 26** · About 2:55 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Follow one instruction through the processor](../../../start/computer-to-c/08-follow-an-instruction.md)

## 0:00–0:35

*On screen.* At a terminal, show a coloured diagram with instruction memory, a program counter, data memory and R1. Use the imaginary processor from the written lesson.

**Sara:** If memory holds instructions and numbers, how does the processor know which one it wants?

**Sammy:** In this drawing the program counter holds the address of the instruction we'll fetch. Set it to zero X zero one zero zero. That's where the instruction lives. A separate address will tell us where to find the data it needs.

**Adam:** I'll mark the instruction and data columns in different colours.

## 0:35–1:18

*On screen.* Animate the address to instruction memory and the four instruction bytes back. Label Fetch, then Decode.

**Sammy:** First the processor fetches the instruction bytes. Decoding works out what those bytes ask it to do. Our instruction says to copy the value from data address zero X zero two zero zero into R one.

**Sara:** So the instruction lives in one place and points us to another.

## 1:18–2:12

*On screen.* Follow a second arrow from data cell 0x0200 containing 7 into register R1. Then set the program counter to 0x0104.

**Sammy:** Yes. Executing the load does the copying. The seven goes into R one. The value stays in data memory too. Our imaginary processor uses four-byte instructions here. For the next row, the program counter moves four bytes along to zero X zero one zero four.

**Sara:** Now we'd fetch some different instruction bytes.

**Islam:** The address that changed there belongs to the program counter.

## 2:12–2:55

*On screen.* Show Fetch → Decode → Execute again. Pause on the diagram while the learner identifies where the value 7 resides.

**Sammy:** Follow the same order next time. Which address did we read to find out what to do? Zero X zero one zero zero. Which address supplied the value seven? Zero X zero two zero zero. Keeping those separate is the important part.

[Previous script](25-what-is-a-microcontroller.md) · [Series contents](index.md) · [Next script](27-check-the-assembly-tools.md)
