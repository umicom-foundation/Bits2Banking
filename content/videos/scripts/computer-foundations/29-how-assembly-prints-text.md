<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/29-how-assembly-prints-text.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does an Assembly program print text?

**Clip 29** · About 2:54 · Umicom office  
**Cast** Sammy, Islam, Adam, Sara  
**Written lesson** [Print Hello, world! in Assembly](../../../start/computer-to-c/10-assembly-hello.md)

## 0:00–0:35

*On screen.* Split-screen of the saved hello.asm in the office editor and a labelled x86-64 Linux terminal. Use the full program from the written lesson.

**Sara:** Where does this program tell Linux which words to show?

**Sammy:** Start with the line called message. It holds the bytes for “Hello, world!” and a newline. The program points Linux to those bytes when it asks to write them. Let's look at what it has to say with that request.

**Adam:** I'll put a marker on the first byte of the message.

## 0:35–1:18

*On screen.* Highlight the four register setup lines and syscall. Put plain-language labels beside each line.

**Sammy:** Before the system call, these instructions supply the job number for writing, standard output as the destination, the address of the first byte and the number of bytes. A system call is a request to the operating system.

**Sara:** The address tells Linux where the message starts. The length tells it where to stop.

**Islam:** The newline is part of the message, too.

## 1:18–2:12

*On screen.* Show the step-by-step commands nasm -f elf64 hello.asm -o hello.o, ld -e _start hello.o -o hello, and ./hello. Label the output as expected unless visibly run on set.

**x86-64 Linux:**

~~~bash
nasm -f elf64 hello.asm -o hello.o
ld -e _start hello.o -o hello
./hello
~~~

**Sammy:** Run the first line to assemble the saved file. If it succeeds, run the linker line. Then run the executable shown on the third line. Look for “Hello, world!” in the terminal.

**Sara:** The source still shows the message in quotes. The terminal displays the words without them.

## 2:12–2:54

*On screen.* Zoom into the message and length lines again. Hold the output on the end card.

**Sammy:** The quotes mark the start and end of the text in the source. Try changing the words in the saved file, then assemble and link again. Check that the terminal shows the new message. The full source and the three commands are in the written lesson.

[Previous script](28-load-and-store-a-value.md) · [Series contents](index.md) · [Next script](30-how-assembly-reads-input.md)
