<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/869-desk-begin.md

PURPOSE:
Print each argument with its position, including the program name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What is the first argument?

**Episode 869** · Target 2:18 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print each argument with its position, including the program name.

## 0:00–0:39 · Read the argument list

*Islam types the command but waits before pressing Enter.*

**Islam.** Sammy, I’ve entered the three numbers from the average program. How many arguments will the program receive?

**Sammy.** Let’s find out. First, what do you mean by an argument?

**Islam.** A value I put after the name of the program.

**Sammy.** That explains the three numbers. Adam, look at the first line of the program. There’s an int called argc. It tells us how many entries the program received. What number would you expect to see?

**Adam.** Three. Let’s run it.

## 0:39–1:24 · Count all the arguments

*Show @image1. Three values follow the program name. The last index is 3.*

![PowerShell shows .\arguments.exe 72 73 33 and the output argc = 4, [0] .\arguments.exe, [1] 72, [2] 73, [3] 33.](../../../assets/illustrations/c-arguments/arguments-first.png)

*Cover the line that gives the argument count. Point to the bracketed positions in order.*

**Adam.** Four? Where did the other one come from?

**Sammy.** Look at the first entry. Read what’s beside the zero.

**Adam.** That’s the name of the program we just ran.

**Sammy.** Yes. Here the shell includes that name in the list. The part called argv gives us access to the entries. Square brackets tell C which entry we want. The first is at position zero.

**Islam.** So seventy-two goes in position one, seventy-three in position two and thirty-three in position three.

**Sammy.** Exactly. Now leave out all three numbers. What will be left?

## 1:24–2:18 · Include the program name

*Show @image1. The program name can include a different path on your computer.*

![PowerShell shows .\arguments.exe and the output argc = 1, [0] .\arguments.exe.](../../../assets/illustrations/c-arguments/arguments-second.png)

**Islam.** We’ve still got the program name. That gives us one entry at position zero.

**Sammy.** Right. Look at the loop that prints each entry. It starts at zero and keeps going while the position is less than the count.

**Adam.** If I have four entries, why can’t I read the one at position four?

**Sammy.** Count the positions on the screen. Zero, one, two, three. Position four is where C puts a special marker, a null pointer. There’s no text there to print.

**Islam.** So if I want the first number, I should check we’ve got at least two entries first.

**Sammy.** Yes. Compare the two runs. We took away the three scores, so the count dropped by three. We can check a filename the same way.

[Work through the example](../../../start/visitor-snapshot-c/01-desk-begin.md) · [Previous episode](868-restore-again.md) · [Next episode](870-desk-show.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I have to compile it every morning?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Do I have to compile it every morning?

**Episode 869** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass a quoted filename to a C program and save an opening list without overwriting an existing file.

## 0:00–0:31 · Another day

*Islam (@image3) opens yesterday’s program on a terminal in the Umicom office. Sammy (@image2) sets down his notebook.*

**Islam.** Sammy, can I ask you a favour? Can you take the filename out of this program?

**Sammy.** All right. How am I going to know what you want to call it?

**Islam.** Let me type it when I run it. Otherwise I’ll be coming back to you every single morning.

## 0:31–1:18 · Count the pieces

*Show @image1. Islam draws one line under Day one.txt and two separate lines on the right.*

![With quotes the filename is one argument. Without quotes it becomes two.](../../../assets/illustrations/visitor-snapshot/desk-begin-start.png)

**Sammy.** Give me a name you’d actually use.

**Islam.** Day one, dot txt.

**Sammy.** Lovely. How many things are you asking the program to make?

**Islam.** One file.

**Sammy.** Now look at the right. You’ve given it Day and then one dot txt. The space in the middle split the name.

**Islam.** So the quotes on the left keep my two words together.

**Sammy.** Exactly. Count the program itself and you get two items.

## 1:18–1:47 · Read it back

*Zoom to @image1. Hold the brackets around the filename.*

![The program creates a file called Day one.txt, including the space.](../../../assets/illustrations/visitor-snapshot/desk-begin-result.png)

**Islam.** It’s even kept my space. Why didn’t it keep those quotes?

**Sammy.** They were instructions to the shell about where your filename starts and finishes. Look at what the program actually received between the brackets.

## 1:47–2:15 · Tomorrow’s run

*Islam closes the editor and leaves the terminal open.*

**Islam.** So tomorrow I can give it a new name without opening the C file at all?

**Sammy.** Yes, and you’ll get the same two practice orders each time. We’ve changed how you choose the file. The orders are still in the example.

[Work through the example](../../../start/visitor-snapshot-c/01-desk-begin.md) · [Previous episode](868-restore-again.md) · [Next episode](870-desk-show.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Yes. Let’s try that with a filename.
-->
