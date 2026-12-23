<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/516-compare-lines.md

PURPOSE:
Demonstrate the lesson with outline-compare-text.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I change the input files without compiling again?

**Episode 516** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose two paths

*Islam and Sammy look at `outline-compare-text.c` on the office monitor.*

**Islam** “Do I have to keep opening the source and changing the filenames every time I want to compare two copies?”

**Sammy** “No, Islam. Let's compile this once. Look at the next command in the lesson. After the program name, type the name of the original file, a space and the name of the copy with the shorter title.”

## 0:25–1:15 · Predict the first difference

*Show [Predict the first difference](../../../assets/illustrations/c-workshop/score-series/text-rows-16-trace.svg) on @image1. Point at the two filenames in the run command and at the matching arrays.*

**Islam** “I see three arguments in the program. I've only supplied two filenames. What's the third one?”

**Sammy** “The first entry is for the program itself. The two filenames follow it. We'll open them in the order you typed them. Before you press Enter, look at line two. Which byte should be different?”

**Islam** “The space just after for. I counted twelve. The other string ends there, so I expect line two and column twelve.”

## 1:15–2:20 · Read the line, column and status

*Show [Read the line, column and status](../../../assets/illustrations/c-workshop/score-series/text-rows-16-result.svg) on @image1. Change the second argument only and repeat the run command.*

**Sammy** “Run it and check the two lines in brackets. Now read the exit status. One tells us we found a difference. Keep the first filename and type that same name a second time. What do you expect?”

**Islam** “Four lines of matching text and zero. I didn't have to compile again. What if I forget the second name altogether?”

**Sammy** “Try it. The program asks for two filenames and gives status two. We can now tell a difference in the text from a comparison that couldn't be completed.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/16-compare-lines.md) · [Previous episode](515-which-input.md) · [Next episode](517-beyond-sixteen.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I check the next copy without changing the program?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I check the next copy without changing the program?

**Episode 516** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report the first difference and distinguish it from a failed comparison.

## 0:00–0:35 · Another email

*Islam (@image3) returns to Sammy (@image2)’s desk. He has a text editor open. She puts a new filename beside his keyboard.*

**Islam.** Please tell me you’re not going to open that C program every time I get another attachment.

**Sammy.** No. In fact you can close the editor if you like. Which two files do you want to compare?

**Islam.** Our approved list and the one where the printer shortened the lobby caption.

**Sammy.** Put the two names after the name of the program. Keep ours first.

## 0:35–1:10 · Read the command

**Screen shot · Office display**

Load [line-compare-lines-desk.png](../../../assets/illustrations/office-video/line-compare-lines-desk.png) as @image1.

![The two filenames follow the program name on the command line.](../../../assets/illustrations/office-video/line-compare-lines-desk.png)

*Show @image1 on the office monitor. Point to the last argument as Islam changes the copy.*

*Islam (@image3) points at each part of the command on the monitor. Sammy (@image2) waits before she presses Enter.*

**Islam.** The program, the original and then the copy. That’s three things. Why do you count the program?

**Sammy.** That’s the way our two terminals pass the command to this C program. The first name is already there by the time you get to the files.

**Islam.** What happens if I forget the second one?

**Sammy.** It’ll tell you what it needs.

## 1:10–1:45 · Phone the printer

**Screen shot · Full-screen insert**

Load [line-compare-lines-result.png](../../../assets/illustrations/office-video/line-compare-lines-result.png) as @image1.

![Column eight has a space in the approved copy and the other line ends there.](../../../assets/illustrations/office-video/line-compare-lines-result.png)

*Cut to @image1 full screen. Show both filenames while Islam reads the two captions.*

*Islam (@image3) reads the result. Sammy (@image2) holds the phone out to her.*

**Islam.** Line four, column eight. I’ve got both names. I can even read the words back to him.

**Sammy.** And if you give it the approved list twice?

**Islam.** It should come back and tell me the lines agree.

**Sammy.** Good. What if I give you a file I can’t open?

**Islam.** That’s a different answer again. You haven’t compared anything.

## 1:45–2:10 · Keep the names

*Sammy (@image2) hands Islam (@image3) a copy with a different filename. She leaves the editor closed.*

**Islam.** So tomorrow I can change just that last name and run it again?

**Sammy.** Yes. And before you make the call, remember what we asked for. This tells you where the first difference is. There could be another one further down.

[Work through the example](../../../start/computer-to-c/compare-lines/16-compare-lines.md) · [Previous episode](515-which-input.md) · [Opening series](index.md)

[Next episode · Why did the comparison stop at the entrance?](517-beyond-sixteen.md)

-->
