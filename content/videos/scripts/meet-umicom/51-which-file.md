<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/51-which-file.md

PURPOSE:
Film a discussion of the question “Which file do I open to change the program?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which file do I open to change the program?

**Episode 51** · Target 2:34 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the editor, the C source file and the executable.

## 0:00–0:30 · Choose a file

*@image3 calls @image2 over to the office computer. She has a folder open and two files with the same first name.*

**Islam.** Hey Sammy, can you give me a hand? I want to change the heading on our picture report. You left me two files called caption.

**Sammy.** Read me the bit after the dot.

**Islam.** One's got a C and the other's got E X E.

**Sammy.** Lovely. Before we open either of them, which one did you use to get the heading on the screen?

## 0:30–1:20 · Follow the three tools

**Screen shot · Monitor**

Load [edit-build-run.png](../../../assets/illustrations/office-video/edit-build-run.png) as @image1.

![The editor saves caption.c. GCC builds caption.exe. PowerShell starts it.](../../../assets/illustrations/office-video/edit-build-run.png)

*Show @image1 on the office monitor. @image2 covers the middle box and @image3 points at the box on the right. Reveal the middle box when they reach GCC.*

**Islam.** I ran the one on the right. That's the program.

**Sammy.** Yes. We call it an executable. Now have a look at the one on the left. That's where I typed the instructions in C. I used a text editor. You can open it and read every word I wrote.

**Islam.** So how did you get from that one to the one I ran?

**Sammy.** I asked GCC to build it. There's a compiler that translates what I've written, and a linker that brings the pieces together.

**Islam.** Do I have to run each of those separately?

**Sammy.** We can get GCC to do the whole job with one command.

## 1:20–2:09 · Pick the source

**Screen shot · Full-screen insert**

Load [two-files.png](../../../assets/illustrations/office-video/two-files.png) as @image1.

![The source is the editable text. The executable contains the program you run.](../../../assets/illustrations/office-video/two-files.png)

*Load the two file descriptions into @image1. @image3 points to the words C source file. @image2 traces the steps on the left.*

**Islam.** And what do you mean when you say send me the source?

**Sammy.** That's the text we wrote. If you wanted me to change the wording, which of these would you send me?

**Islam.** Caption dot C. Otherwise you'd have a program you could run but you wouldn't have my original instructions.

**Sammy.** Exactly. And you can keep the program you built yesterday while you're working on today's changes.

**Islam.** What about the computer over there running Ubuntu? I didn't see an E X E on that one.

**Sammy.** On that machine I just called the program caption. The source still ends in dot C.

## 2:09–2:34 · Open it as text

*Return to the desk. @image3 opens caption.c in the editor. @image2 puts a finger next to the first line.*

**Islam.** I've opened it. All that just to put two words on the screen?

**Sammy.** I know. Which two words can you see?

**Islam.** Picture layout.

**Sammy.** Good. You've found the message. Now let's have a look at what all the other words are doing around it.

[Work through the example](../../../start/computer-to-c/13a-source-and-program.md) · [Previous episode](50-three-statuses.md) · [Next episode](52-where-to-begin.md) · [Opening series](index.md)
