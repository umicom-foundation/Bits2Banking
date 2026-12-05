<!--
Umicom Bits2Banking
File: content/videos/scripts/computer-foundations/35-how-c-becomes-machine-code.md

PURPOSE:
Provide a short spoken lesson with a staged office demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does C become machine code?

**Clip 35** · About 2:57 · Umicom office  
**Cast** Sammy, Islam  
**Written lesson** [Follow C into machine code](../../../start/computer-to-c/14-c-to-machine-code.md)

## 0:00–0:36

*On screen.* Use an office terminal and a row of labelled folders or cards: C source, Assembly, object file, executable. Show the complete two source files in the written lesson.

**Islam:** When I build the program, where do the instructions the processor runs actually come from?

**Sammy:** Let's stop the build at a few points and look at what each one gives us. In our example the C function is called next count. Its job is to take a value and return one more. We'll give it forty-one and expect forty-two.

## 0:36–1:19

*On screen.* On an x86-64 Linux command card show the lesson's first gcc -S command. Show a labelled preview of next_count.s and point to the function name.

**Stop at Assembly:**

~~~bash
gcc -std=c23 -O1 -S -masm=intel next_count.c -o next_count.s
~~~

**Sammy:** The first command stops at Assembly text. Read the function label and the instructions below it. Your compiler can choose different instructions that do the same job.

**Islam:** So this file lets me look at the instructions in a form a person can read.

**Sammy:** Exactly. The next command assembles it into an object file.

## 1:19–2:14

*On screen.* Reveal next_count.o, show the separate caller show_count.o, then join them at the linker card. Show the written lesson's exact link and run commands on an insert.

**Assemble, link and run:**

~~~bash
gcc -c next_count.s -o next_count.o
gcc -std=c23 -c show_count.c -o show_count.o
gcc next_count.o show_count.o -o show_count
./show_count
~~~

**Sammy:** The object file contains instruction bytes and other information the tools need. The linker joins this object with the caller and the required libraries to make the executable. Run it once you've linked it. The system loads the program so the processor can execute its instructions.

**Islam:** And the output is forty-two, just as we predicted.

## 2:14–2:57

*On screen.* Hold on 42. Show the four stage cards again with a new question below. Leave a beat before lighting the Assembly card.

**Sammy:** Which stage is the easiest place to read the instructions by name? The Assembly file. If you want to see the actual instruction bytes, the written lesson shows how to inspect the object file next to those names. Follow one function first.

[Continue with Learning C](../learning-c/index.md)

[Previous script](34-build-your-first-c-program.md) · [Series contents](index.md)
