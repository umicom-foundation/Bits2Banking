<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/119-read-each-line.md

PURPOSE:
Trace the C program in 36-read-the-sheet.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When should a file-reading loop stop?

**Episode 119** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read just one character

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, why did you use an integer to read a character? I thought we used char for that.”

**Sammy** “Well, let’s follow the first line of the file. It says 72. When I call fgetc once, how much of that number do I get?”

## 0:25–1:15 · Read before printing

*Show [Read before printing](../../../assets/illustrations/c-workshop/score-series/pointer-36-trace.svg) on @image1. Read the final digit and newline as separate characters.*

**Sara** “Just the seven. The next call gives me the two. Then there’s the end of the line.”

**Sammy** “That’s another character. We pass each one to putchar, including the newline. Now we’ve printed all three lines. What should the next call give us?”

**Sara** “There’s nothing left to read. Is that where EOF comes in?”

## 1:15–2:20 · Check what was read

*Show [Check what was read](../../../assets/illustrations/c-workshop/score-series/pointer-36-result.svg) on @image1. Pause after 33 and explain the final read.*

**Sammy** “Yes. That call needs a way to tell us it didn’t get a character. We keep the result as an int so we can compare it with EOF before we do anything else. If we put it into a char first, we could lose that distinction.”

**Sara** “I noticed another check after the loop. If we already know we didn’t get a character, why are we calling ferror?”

**Sammy** “Because reaching the end is one explanation. A read can also fail. We check the stream while it’s still open. Then we close it. Try reading an empty practice file. You should get no lines of output, and an empty file by itself isn’t a read error.”

[Follow the written steps](../../../start/computer-to-c/pointers/36-read-the-sheet.md) · [Previous episode](118-save-three-pairs.md) · [Next episode](120-one-wrong-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How do I bring the saved sheet back to the terminal?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I bring the saved sheet back to the terminal?

**Episode 119** · Target 2:35 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a local text stream and distinguish reaching its end from a read error.

## 0:00–0:29 · Where are the titles?

*@image5 looks for the picture array in a short listing beside @image2.*

**Sara.** Sammy, you've given me a program to show the pictures and I can't find the captions anywhere in it.

**Sammy.** Good. You shouldn't find them this time. Remember the file Adam kept for us?

**Sara.** Review dot txt.

**Sammy.** That's where we're going to get the words. Let's read the first line together.

## 0:29–1:17 · Count the spaces

**Screen shot · Office monitor**

Load [sheet-character.png](../../../assets/illustrations/office-video/sheet-character.png) as @image1.

![First row positions three and seven are spaces. Position nine is a newline.](../../../assets/illustrations/office-video/sheet-character.png)

*Put @image1 on the monitor. @image5 follows each character. @image2 stops on the first space.*

**Sara.** Five, a colon, then there's a gap.

**Sammy.** That's a space. We read it just like we read the five. Now look at the line with fgetc. We give it the open stream and ask for the next character.

**Sara.** Why are we keeping the answer in an integer when we're reading characters?

**Sammy.** Because the function also has a special answer for when it can't give us another character. You'll see it written as EOF. Keep the result as an integer until you've checked for that answer.

## 1:17–2:06 · Why did we stop?

**Screen shot · Full-screen insert**

Load [sheet-eof.png](../../../assets/illustrations/office-video/sheet-eof.png) as @image1.

![A read error and the ordinary end both give EOF. Check the stream error flag.](../../../assets/illustrations/office-video/sheet-eof.png)

*Switch @image1 to the two outcomes. @image2 asks @image5 to read the first line in both columns.*

**Sara.** They're both saying EOF. I thought that meant we'd got to the end.

**Sammy.** That can be the reason. But we could also have had trouble reading the file. Have a look at the next line. That's why we check the stream for an error.

**Sara.** If there's an error I might have seen only the first couple of lines.

**Sammy.** Exactly. And if a character couldn't be printed, we'd want to know about that as well. We check the output and the result of closing the file before we're finished.

## 2:06–2:35 · What can we tell?

*@image5 holds up the shorter proof. @image2 points to the file name in the editor.*

**Sara.** If I give it the file with just one line, will it tell me two lines are missing?

**Sammy.** No. This program shows you what it can read. It has no idea how many pictures you expected.

**Sara.** So we need something to compare it with.

**Sammy.** Exactly. Keep the original sheet handy.

[Work through the example](../../../start/computer-to-c/pointers/36-read-the-sheet.md) · [Previous episode](118-save-three-pairs.md) · [Next episode](120-one-wrong-caption.md) · [Opening series](index.md)

-->
