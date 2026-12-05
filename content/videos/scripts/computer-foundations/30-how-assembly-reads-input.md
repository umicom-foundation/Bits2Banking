<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/30-how-assembly-reads-input.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can an Assembly program echo what you type?

**Clip 30** · About 2:53 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Read and echo input in Assembly](../../../start/computer-to-c/11-assembly-input.md)

## 0:00–0:35

*On screen.* On an x86-64 Linux terminal on the office desk, stage the saved echo_input.asm and the written lesson's expected Ada output.

**Islam:** The greeting program already had the words in the file. What if I want it to repeat a name I've just entered?

**Sammy:** Use a read before the write. This program makes room for up to thirty-two bytes. It asks Linux for input and gives it the address of that space and its capacity.

## 0:35–1:17

*On screen.* Show a 32-byte buffer outline with only A, d, a and newline highlighted. Caption “Read returned 4 bytes”.

**Sammy:** For a predictable first run, give it A, d, a and a newline. Four bytes arrive. Linux reports how many were read. The program keeps that number and uses it as the length in the write request.

**Islam:** So even though it has room for thirty-two, only these four should come back.

## 1:17–2:12

*On screen.* Show the exact NASM and linker commands from the lesson, then the separate test printf 'Ada\n'

**x86-64 Linux:**

~~~bash
nasm -f elf64 echo_input.asm -o echo_input.o
ld -e _start echo_input.o -o echo_input
printf 'Ada\n' | ./echo_input
~~~

**Sammy:** Assemble and link the saved file using the written commands. For the check, type the “printf” line on screen. The vertical bar is a pipe. It passes those four bytes into the program. You should see Ada on one line.

**Islam:** That makes it easy to try the same input twice and compare the result.

## 2:12–2:53

*On screen.* Split the visual into request capacity, bytes received, bytes echoed. Reveal 32, 4, 4 after a short learner pause.

**Sammy:** Name the number that matters for the write. Four, because that's what was actually received. If the read reports zero, the example writes nothing. Try a different short name after you've checked this one.

[Previous script](29-how-assembly-prints-text.md) · [Series contents](index.md) · [Next script](31-how-an-assembly-loop-stops.md)
