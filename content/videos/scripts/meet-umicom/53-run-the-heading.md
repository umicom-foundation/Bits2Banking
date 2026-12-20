<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/53-run-the-heading.md

PURPOSE:
Film a discussion of the question “How do I get my message on the screen?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I get my message on the screen?

**Episode 53** · Target 2:36 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Save a C source file, build it in the right folder and run it.

## 0:00–0:30 · Check what was saved

*@image5 has saved her file in Notepad. @image3 is at an Ubuntu terminal on the next desk. @image2 leans over to check the file list.*

**Sara.** Sammy, it's telling me it can't find my file. I can see it right there.

**Sammy.** Read me the whole name from the terminal.

**Sara.** Caption dot C, dot T X T. Oh. Where did that last bit come from?

**Sammy.** Your editor's saved it as a text document. Let's use Save As, choose All files and give it the name caption dot C.

## 0:30–1:21 · Run the Windows program

**Screen shot · PowerShell**

Load [heading-windows.png](../../../assets/illustrations/office-video/heading-windows.png) as @image1.

![In PowerShell GCC produces caption.exe. Running it prints Picture layout.](../../../assets/illustrations/office-video/heading-windows.png)

*Show @image1. @image5 indicates the file name and follows the build command to its last word. Zoom to the line starting with dot and backslash.*

**Sammy.** Check the folder again. What have you got now?

**Sara.** Caption dot C. And I've typed that long line starting with GCC. I pressed Enter and nothing happened.

**Sammy.** Well, the prompt's come back. Did you see an error?

**Sara.** No.

**Sammy.** What's the last name on the line you just typed?

**Sara.** Caption dot E X E.

**Sammy.** Ask PowerShell to run that file in this folder. Start with a dot and a backslash.

**Sara.** Picture layout! I thought GCC was going to print that for me.

**Sammy.** GCC built the program for you. You just ran it.

## 1:21–2:10 · Read the Ubuntu prompt

**Screen shot · Bash**

Load [heading-bash.png](../../../assets/illustrations/office-video/heading-bash.png) as @image1.

![On Ubuntu GCC 14 builds caption. Running ./caption prints Picture layout.](../../../assets/illustrations/office-video/heading-bash.png)

*Switch @image1 to the Bash terminal. @image3 points out the slash and the absence of a file extension. @image2 compares the two output lines.*

**Islam.** Mine's got a different command. I've got GCC with fourteen on the end.

**Sammy.** That's the version we installed on this Ubuntu computer. What name are you giving the program?

**Islam.** Just caption. Now I've put a dot and a forward slash in front of it. There's the heading.

**Sara.** We got the same words.

**Sammy.** Yes. You both started with the same C instructions. Each of you built a program for the computer you're using. Islam, could you ask Bash for the status as well?

**Islam.** Zero. What did you get, Sara?

**Sara.** Zero here too.

## 2:10–2:36 · Keep the working copy

*@image2 holds up a paper copy of the listing. @image5 saves a separate file for the next exercise.*

**Sammy.** Keep those programs. We're going to try something in a fresh copy now.

**Sara.** Are we changing the message?

**Sammy.** I'm going to leave out one little mark. I want you to see where the compiler tells us to look.

**Islam.** One mark? Let's see if I can find it before the compiler does.

[Work through the example](../../../start/computer-to-c/13c-save-build-run.md) · [Previous episode](52-where-to-begin.md) · [Next episode](54-line-above.md) · [Opening series](index.md)
