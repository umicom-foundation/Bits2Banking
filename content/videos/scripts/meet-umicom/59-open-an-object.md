<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/59-open-an-object.md

PURPOSE:
Demonstrate the object file with the program saved in episode 56.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why won’t the editor show me the instructions?

**Episode 59** · Target 2:30 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose a reader

*Islam has the Assembly listing in the editor. Sammy points to the file beside it in the folder.*

**Islam** “Sammy, I can read this one. When I open the next file, my editor asks about the encoding. Which one do I choose?”

**Sammy** “Close that tab without saving. You’ve found the point where our program stops being a page of text. Let’s see how you got there.”

## 0:25–1:15 · Assemble one file

*Show [Assemble variable.s](../../../assets/illustrations/c-workshop/build/assemble.svg) on @image1. Keep the command visible while selecting the object file.*

**Islam** “I used the file ending in s. The command finished and I got the prompt back.”

**Sammy** “That’s fine. We gave the assembler a list of instructions and asked for an object file. See the lowercase c after the dash? It tells GCC to stop before linking.”

**Islam** “So this file contains the actual instructions?”

**Sammy** “Yes, along with information about how the pieces fit together. We need something that understands the way an object file is organised. Type objdump, a space, dash d and the name of the object.”

## 1:15–2:10 · Read a single row

*Show [Read a short disassembly](../../../assets/illustrations/c-workshop/build/object.svg) on @image1. Cover the instruction column and count the bytes before revealing it.*

**Sammy** “Find main. Let’s take just one line from this x86 example. Cover the right side for a moment. What can you see in the middle?”

**Islam** “Five, five. Is that the line number?”

**Sammy** “That pair of hexadecimal digits represents one byte. Now uncover the instruction on the right. The tool has read that byte and written the instruction in a form we can recognise.”

**Islam** “Do all instructions take one byte?”

**Sammy** “Look at the very next row. Count the pairs.”

**Islam** “Three this time.”

## 2:10–2:30 · Check the file

**Sammy** “Exactly. Your instructions may look different. Pick one row under main and count its bytes. Keep the object file. We’ll need it for the final command.”

[Work through the example](../../../start/computer-to-c/14c-read-an-object.md) · [Previous episode](58-find-main.md) · [Next episode](60-last-step.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Why won’t the editor show me the instructions?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why won’t the editor show me the instructions?

**Episode 59** · Target 2:37 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read an object with a disassembler and match one instruction to its bytes.

## 0:00–0:30 · Close without saving

*@image4 moves a hand towards the keyboard. @image3 pauses next to @image2.*

**Adam.** Hey Sammy, something's wrong with this file. It's full of squares and funny letters.

**Sammy.** Have you changed anything?

**Adam.** No. I was looking for main.

**Sammy.** Close it without saving. Which file did you open?

**Adam.** The new one, margin dot o.

**Islam.** I was just reading the one ending in s. That looked fine.

## 0:30–1:20 · Two different readers

**Screen shot · Office display**

Load [margin-object.png](../../../assets/illustrations/office-video/margin-object.png) as @image1.

![Compare reading margin.s in an editor with using objdump for margin.o.](../../../assets/illustrations/office-video/margin-object.png)

*Show @image1 on the desk monitor. @image2 indicates the two file endings.*

**Sammy.** Both of you are looking at the same piece of work, one step apart. Islam's got a text file. Adam, your file was made by the assembler. It took those instructions and turned them into bytes.

**Adam.** So the computer should be able to read them.

**Sammy.** It can. The editor is trying to show those bytes as letters. We want something that reads instructions. It's called a disassembler.

**Islam.** And that command on the right asks it to do that?

**Sammy.** Yes. Let's use it on our object file and find main.

## 1:20–2:09 · Read across one row

**Screen shot · Full-screen insert**

Load [margin-bytes.png](../../../assets/illustrations/office-video/margin-bytes.png) as @image1.

![One example row shows offset 34 hexadecimal, byte c3 and the instruction ret.](../../../assets/illustrations/office-video/margin-bytes.png)

*Change @image1 to the one-row example. @image4 covers the left column and @image3 reads from the centre.*

**Adam.** I can read the last bit. That's ret, the return instruction.

**Sammy.** Good. Now move one space to the left. What do you see?

**Islam.** C three. Is that a page number?

**Sammy.** That's the actual instruction byte written in hexadecimal. In this example, on this processor, that byte tells it to return.

**Adam.** Then what's the thirty-four at the beginning?

**Sammy.** That's where we found it in this example. It's written in hexadecimal as well. Yours might be somewhere else.

**Islam.** So I was looking at where it was, then what was there, then what it meant.

## 2:09–2:37 · Back to the file

*@image2 points to the original object name and @image4 closes the text editor tab.*

**Adam.** If I've got the instructions, can I run this file now?

**Sammy.** There's one thing missing. Our program asks another function to print the margins. We've still got to arrange for those pieces to work together.

**Islam.** Good. I want to see that picture report again.

[Work through the example](../../../start/computer-to-c/14c-read-an-object.md) · [Previous episode](58-find-main.md) · [Next episode](60-last-step.md) · [Opening series](index.md)

-->
