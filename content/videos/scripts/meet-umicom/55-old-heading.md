<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/55-old-heading.md

PURPOSE:
Introduce the C build process in episode 55 using the accompanying source and terminal views.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the program still print the old message?

**Episode 55** · Target 2:30 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · The question

*Show the office monitor. Adam points to the problem while Sammy follows the question on screen.*

**Adam** “I’ve made that first letter a capital H. I can see it right here in the editor. Why is it still lowercase in the terminal?”

**Sammy** “Let’s make sure we’re reading the file you saved. Close it and open it again. Is the capital letter still there?”

## 0:25–1:15 · Checking the edited source

*Use [the first screen](../../../assets/illustrations/c-workshop/first_build/old.svg) as @image1. Show the edited first letter above the earlier output. Pause with both letters in view.*

**Adam** “It is. And the compiler didn’t report an error.”

**Sammy** “Have a look at the command you used. This is the one we used to find the missing semicolon. What did that command ask GCC to do?”

**Adam** “Check the syntax. Oh, it didn’t tell it to make a new hello.exe.”

**Sammy** “That explains why the program still runs. There was already an executable in the folder. Changing the source left that executable exactly as it was. Let’s run it once more and keep the output on the screen.”

## 1:15–2:10 · Building the edited source

*Switch @image1 to [the second screen](../../../assets/illustrations/c-workshop/first_build/built.svg). Compile again and point to the uppercase H. Restore the original file at the end.*

**Adam** “There’s the lowercase h. I’ll build the program again with the full command this time.”

**Sammy** “Before you press Enter, read the output filename. We want to run the very file we’re about to build. If the build reports an error, stop and correct it before running anything.”

**Adam** “Now I’ve got two lines of output. They’re the same except for the first letter.”

## 2:10–2:30 · Review

**Sammy** “That one letter has told us which version we ran. Keep the two commands in your notes. One checks the source. The other produces the program you can start. Next, we’ll keep the text the same and change a number instead.”

[Follow the written steps](../../../start/computer-to-c/13e-check-or-build.md) · [Recording index](index.md) · [Next episode](56-change-the-width.md)

<!-- The original description is retained with the earlier lesson below.

Film a discussion of the question “I saved my changes. Why is the old heading still there?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I saved my changes. Why is the old heading still there?

**Episode 55** · Target 2:35 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a syntax check with a build using two named executables.

## 0:00–0:29 · Read the two headings

*@image2 shows @image4 a saved file in the editor and the heading in the terminal below it.*

**Sammy.** Adam, can you tell me which of these headings I've just typed?

**Adam.** Grid layout. I watched you type it.

**Sammy.** Right. Now what does my program say?

**Adam.** Picture layout. Did you save the file?

**Sammy.** Good question. How could we check without taking my word for it?

**Adam.** Open the file again?

## 0:29–1:20 · Ask the disk copy

**Screen shot · PowerShell**

Load [heading-check.png](../../../assets/illustrations/office-video/heading-check.png) as @image1.

![The saved file says Grid layout. The syntax check succeeds and the earlier executable still prints Picture layout.](../../../assets/illustrations/office-video/heading-check.png)

*Bring @image1 onto the monitor. @image4 points to the saved line. @image2 follows the check to its final option and waits.*

**Sammy.** We could. Or I can ask PowerShell to find the line with puts in the saved file. Read it to me.

**Adam.** Grid layout. So you did save it.

**Sammy.** Now, watch the next command. Here's GCC. Here's the name of my file. There's the zero I got back. And when I run the program, there's that old heading again.

**Adam.** Wait. Go back up. What's that bit about syntax?

**Sammy.** That's the same check Sara used a minute ago.

**Adam.** It checked the new words, but it didn't make a new program.

**Sammy.** That's exactly what happened.

## 1:20–2:08 · Keep both versions

**Screen shot · Full-screen insert**

Load [heading-pair.png](../../../assets/illustrations/office-video/heading-pair.png) as @image1.

![Running caption.exe prints Picture layout. Running the new grid.exe prints Grid layout.](../../../assets/illustrations/office-video/heading-pair.png)

*Change @image1 to the two program names. @image2 touches the word grid after the output option. @image4 reads each command before the output is revealed.*

**Sammy.** Let's build it properly this time. I'm going to give the new program a different name.

**Adam.** Grid dot E X E. Why keep the other one?

**Sammy.** So you can run them side by side. Go on, start the old one first.

**Adam.** Picture layout. Now the new one. Grid layout. And we've still only got one C file.

**Sammy.** Yes. Both programs came from that file. We just built them at different times.

**Adam.** If somebody gives me the wrong heading tomorrow, I want to see the name of the program they actually ran.

## 2:08–2:35 · Give the first checks in order

*Return to the two-shot. @image4 points to the folder, the saved source and the two executable names in turn.*

**Sammy.** What would you check first?

**Adam.** Am I in the right folder? Did I save the words I wanted? Did I build it? Then did I run the one I built?

**Sammy.** I'll tell you something. Those four questions would have saved me a fair bit of time over the years.

[Work through the example](../../../start/computer-to-c/13e-check-or-build.md) · [Previous episode](54-line-above.md) · [Next episode](56-change-the-width.md) · [Opening series](index.md)

-->
