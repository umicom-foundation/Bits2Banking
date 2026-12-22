<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/51-which-file.md

PURPOSE:
Introduce the C build process in episode 51 using the accompanying source and terminal views.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which file should I edit?

**Episode 51** · Target 2:30 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · The question

*Show the office monitor. Islam points to the problem while Sammy follows the question on screen.*

**Islam** “I can see hello.c and hello.exe. If I want to change the words on the screen, which one do I open?”

**Sammy** “Let me show you what’s inside the first one. Look at the line with two quotation marks. Can you read what’s between them?”

## 0:25–1:15 · Source and executable

*Use [the first screen](../../../assets/illustrations/c-workshop/first_build/files.svg) as @image1. Show the folder after a build. Select hello.c without launching either file.*

**Islam** “It says hello, comma, world. And there’s a backslash and an n at the end.”

**Sammy** “That’s the message, followed by an instruction to start a new line. We’re reading a text file. You can type it yourself in an editor, save it and open it again tomorrow. We call it the source file.”

**Islam** “So what put the second file in this folder? I only saved one.”

**Sammy** “I asked GCC to build the program. It read that source file and produced an executable. When I run the executable, the computer carries out the instructions that were built into it.”

## 1:15–2:10 · hello.c in a text editor

*Switch @image1 to [the second screen](../../../assets/illustrations/c-workshop/first_build/hello.svg). Open the source in the editor. Zoom in on the file extension and the line inside main.*

**Islam** “And if I only have hello.c on my computer?”

**Sammy** “That’s fine. At this stage that’s all I expect you to have. Have a look at the very end of the name before we go any further. Can you see an extra dot followed by t x t?”

**Islam** “I can see why that matters. If I ask GCC for hello.c and I’ve saved hello.c.txt, I’m asking for a different file.”

## 2:10–2:30 · Review

**Sammy** “Exactly. Let’s check the folder together. Open the source in the editor and leave the terminal beside it. In a moment we’ll follow the program from the first instruction it executes.”

[Follow the written steps](../../../start/computer-to-c/13a-source-and-program.md) · [Recording index](index.md) · [Next episode](52-where-to-begin.md)

<!-- The original description is retained with the earlier lesson below.

Film a discussion of the question “Which file do I open to change the program?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
