<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/60-last-step.md

PURPOSE:
Demonstrate the link step with the program saved in episode 56.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When does it become a program I can run?

**Episode 60** · Target 2:30 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · One object, two numbers

*Adam points to variable.o in the folder. Sammy opens the terminal in that folder.*

**Adam** “Sammy, if this one already has the instructions, why have we got to make another file?”

**Sammy** “Remember your question about printf? We’ve got our part of the program. Now we need to connect it to the code that helps it start up and print the number.”

## 0:25–1:15 · Give the result a different name

*Show [Link the saved object](../../../assets/illustrations/c-workshop/build/link.svg) on @image1. Choose the PowerShell line and point to the new executable name.*

**Sammy** “I’m going to use GCC again. Read the name immediately after gcc.”

**Adam** “Variable dot o. We’re starting with the object.”

**Sammy** “That’s right. This time we let GCC call the linker. I’ve called the result show so we can tell it apart from the one we made earlier.”

**Adam** “Why hasn’t it printed seventy-two?”

**Sammy** “You asked it to build the program. What would you type to run it?”

**Adam** “In PowerShell? Dot, backslash, show dot exe.”

## 1:15–2:10 · Separate the output from the status

*Show [Read the result in PowerShell](../../../assets/illustrations/c-workshop/build/run.svg) on @image1. Run the program. Ask what each number means before reading the source.*

**Adam** “There it is. Seventy-two. What’s that zero underneath it?”

**Sammy** “I asked PowerShell for the exit status straight after the program finished. Let’s go back to the source. Which line accounts for the seventy-two?”

**Adam** “The one with printf. Oh, and right underneath it we wrote return zero.”

**Sammy** “Exactly. One number is for the person reading the screen. The other tells the program that launched ours how we finished.”

## 2:10–2:30 · Predict a change

**Sammy** “Now, if you change the score in the source and link the very same object, which number will you see?”

**Adam** “Still seventy-two. I need a new object first.”

**Sammy** “Try it. Go back to the saved C file, repeat all four commands and check both numbers.”

[Work through the example](../../../start/computer-to-c/14d-link-and-launch.md) · [Previous episode](59-open-an-object.md) · [Next episode](61-two-returns.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “When does it become a program I can run?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When does it become a program I can run?

**Episode 60** · Target 2:36 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Link the object, run the program and distinguish a build result from its output.

## 0:00–0:30 · The quiet terminal

*@image3 gestures at an empty line on the office terminal. @image5 joins @image2 at the desk.*

**Islam.** Hey Sammy, it finished. I didn't get the margins.

**Sammy.** What did you ask it to do?

**Islam.** I gave it the object file and said I wanted a program called layout.

**Sara.** Did it say anything?

**Islam.** No. The cursor just came back.

**Sammy.** Good. Let's see what you actually got for your trouble.

## 0:30–1:19 · Look for the new file

**Screen shot · Office display**

Load [margin-link.png](../../../assets/illustrations/office-video/margin-link.png) as @image1.

![The object and runtime inputs are linked into layout on Ubuntu or layout.exe on Windows.](../../../assets/illustrations/office-video/margin-link.png)

*Show @image1. @image3 follows the object on the left. @image2 points to the program on the right.*

**Sammy.** Our object has the instructions for main. It also has a request for that print function we used. We need something to bring the pieces together. That's the linker's job.

**Sara.** Did we run a linker? I thought we just typed GCC.

**Sammy.** We did type GCC. It knows how to ask the linker to do that job and which usual library and startup files to give it.

**Islam.** Hang on. There's layout in the folder now.

**Sammy.** There you are. You've made a program. Let's ask the computer to run it.

## 1:19–2:08 · Read the two results

**Screen shot · Full-screen insert**

Load [margin-launch.png](../../../assets/illustrations/office-video/margin-launch.png) as @image1.

![Both terminals show the build followed by the launch and the margins 189 and 190.](../../../assets/illustrations/office-video/margin-launch.png)

*Replace @image1 with the two terminals. @image5 points to the two zeroes on one side. Pause on the launch command.*

**Sara.** There's a zero before she runs it. And another zero after the margins.

**Sammy.** Exactly. That first zero tells us how the build finished. Now follow the highlighted line. That's where Islam starts the new program.

**Islam.** And that's when I get my one hundred and eighty-nine on the left.

**Sammy.** Yes. The operating system prepares the program in memory. Some startup instructions run and call main. Eventually our print function gets those numbers onto the screen.

**Sara.** So the second zero is the one we wrote at the bottom of main?

**Sammy.** That's the one.

## 2:08–2:36 · Check the total

*@image3 adds the widths on a pad. @image2 turns it towards @image5.*

**Islam.** A hundred and eighty-nine, nine hundred and one, and a hundred and ninety. That's twelve hundred and eighty.

**Sammy.** All accounted for. Now suppose another program needs to ask whether the picture fits. How much of this work would you want to write twice?

**Sara.** Just give me the question.

[Work through the example](../../../start/computer-to-c/14d-link-and-launch.md) · [Previous episode](59-open-an-object.md) · [Next episode](61-two-returns.md) · [Opening series](index.md)

-->
