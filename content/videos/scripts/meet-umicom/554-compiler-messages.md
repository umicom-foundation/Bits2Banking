<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/554-compiler-messages.md

PURPOSE:
Demonstrate Read the first error with the same commands and screen details as the written steps.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is GCC pointing at return?

**Episode 554** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the first message

**Sara** “Sammy, I’ve read this line three times. It says return zero, and there’s a semicolon. What’s wrong with it?”

**Sammy** “Leave that line exactly as it is. Start reading from the line above it. Where does the instruction that prints the greeting end?”

## 0:25–1:15 · Read across the line break

*Show [The first compiler diagnostic](../../../assets/illustrations/first-programs/syntax-error.png) on @image1. Show the copy named practice.c. Trace back one line from return to the missing semicolon.*

**Sara** “I’ve closed the quotation marks and the bracket. Oh, I haven’t put a semicolon after the bracket.”

**Sammy** “That’s it. A new line doesn’t finish that instruction in C. By the time GCC reaches return, it knows something is missing. That’s why the message can point a little further along than the mistake. Put the semicolon back in practice dot c. Save it and repeat the check.”

~~~powershell
gcc -std=c17 -Wall -Wextra -fsyntax-only .\practice.c
$LASTEXITCODE
~~~

## 1:15–2:20 · Check what GCC produced

*Show [A check and a full build](../../../assets/illustrations/first-programs/syntax-or-build.png) on @image1. Point to each exit status before revealing whether trial.exe exists.*

**Sara** “I’ve got zero. Where’s the program? I’ve looked in the folder and I can’t find a new one.”

**Sammy** “Read the option just before the filename. Syntax only. We asked GCC to check our work. Now choose an unused output name. Run the second compiler command on the screen and read its result.”

~~~powershell
gcc .\practice.c -o .\trial.exe
$LASTEXITCODE
~~~

**Sara** “Zero again. This time the file check says True. Both commands worked, but I asked them to do different things.”

**Sammy** “Right. Run the program you just built. There’s the greeting. If PowerShell ever says it couldn’t start GCC, stop at that message. A number left on screen from an earlier command can’t tell you anything about this build.”

[Work through the example](../../../start/first-workspace/06-compiler-messages.md) · [Previous episode](553-build-run.md) · [Next episode](555-prepare-gtk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is GCC pointing at a line that looks right?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is GCC pointing at a line that looks right?

**Episode 554** · Target 2:00 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a compiler diagnostic and repair a missing semicolon on a practice copy.

## 0:00–0:26 · The line that didn’t change

*Adam (@image4) points to the last two instructions on the office monitor. Sammy (@image2) takes a seat beside him.*

**Adam.** Hey Sammy, I’ve managed to break a line of code I haven’t even touched.

**Sammy.** That’s quite an achievement. Which line?

**Adam.** Return zero. Look, I’ve got exactly what you’ve got. Even the little mark at the end.

**Sammy.** Let’s read what the compiler said, word for word.

## 0:26–1:05 · Before return

*Zoom to @image1. Hold the compiler message long enough for Adam to read it.*

![GCC reports a missing semicolon near return](../../../assets/illustrations/first-programs/syntax-error.png)

**Adam.** Expected a semicolon before return.

**Sammy.** If I ask you to put a chair before the desk, are you going to move the desk?

**Adam.** No, I’ll look for the space in front of it. Oh, hang on. Before return. It could be at the end of the line above.

**Sammy.** Show me where the message ends.

**Adam.** There’s a closing quotation mark, then the closing bracket. Then I went straight on to the next line.

## 1:05–1:42 · Find the missing mark

*Switch @image1 to the complete saved file. Point to the mark immediately after the closing parenthesis.*

![The complete puts instruction with its semicolon](../../../assets/illustrations/first-programs/saved-source.png)

**Sammy.** Compare it with the working copy here.

**Adam.** There it is. A semicolon. I must have caught it when I changed the greeting.

**Sammy.** Put it back in your practice file, save and repeat the check.

**Adam.** Zero this time. Can I run the program?

**Sammy.** Look at the option we used for this exercise. It says syntax only. We asked the compiler to check how the instructions were written.

## 1:42–2:00 · A small repair

*Adam points to the filenames on his desk.*

**Adam.** So I still have to build the new program.

**Sammy.** Yes. And what happened to the line you were about to rewrite?

**Adam.** Absolutely nothing. Good job I left it alone.

[Work through the example](../../../start/first-workspace/06-compiler-messages.md) · [Previous episode](553-build-run.md) · [Next episode](555-prepare-gtk.md) · [Opening series](index.md)

-->
