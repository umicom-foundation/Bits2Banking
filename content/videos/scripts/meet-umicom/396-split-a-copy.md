<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/396-split-a-copy.md

PURPOSE:
Demonstrate the lesson with split-request.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if I press the space bar three times?

**Episode 396** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Locate the next word

*Adam and Sammy look at `split-request.c` on the office monitor.*

**Adam** “I've typed numbers and three with extra spaces between them. I want to keep exactly what I typed. Can we separate the words without changing the text?”

**Sammy** “Write numbers followed by three spaces and then three. Number the positions from zero. Mark where the first word ends and where the second begins. How far apart are those marks?”

## 0:25–1:15 · Count the separators

*Show [Count the separators](../../../assets/illustrations/c-workshop/score-series/prompt-words-04-trace.svg) on @image1. Mark positions seven and ten on the input.*

**Adam** “The first space is at seven. The letter t is at ten. If I skipped only one space I'd land on another space.”

**Sammy** “strcspn counts bytes up to the first space or tab. Starting there, strspn counts consecutive separators. Adding those two distances gives the start of the remaining text. Neither operation writes to the original array.”

**Adam** “How did the first print stop after numbers when there's no ending zero after the s?”

## 1:15–2:20 · Check the original spacing

*Show [Check the original spacing](../../../assets/illustrations/c-workshop/score-series/prompt-words-04-result.svg) on @image1. Hold on the three spaces in the last line.*

**Sammy** “The precision in the print format supplies a limit of seven bytes. The pointer for the next print starts at the t. Compare both readings with the last line.”

**Adam** “All three spaces are still there. We changed how much we printed and where we started reading.”

**Sammy** “Change the three spaces to one tab by typing a backslash and a lowercase t inside the quotation marks. The two displayed words should stay the same. Add a third word to see why the program calls the second part the rest.”

[Follow the written steps](../../../start/computer-to-c/two-words/04-split-a-copy.md) · [Previous episode](395-one-label.md) · [Next episode](397-two-different-words.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I type both words on one line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I type both words on one line?

**Episode 396** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the word boundary without changing the original request.

## 0:00–0:39 · At the keyboard

*Sammy (@image2) watches Adam (@image4) type sign, wait, then reach for Enter.*

**Sammy.** Leave your hand there a second. Why are you stopping?

**Adam.** I thought you wanted two questions, one for each word.

**Sammy.** I do. But you can type them both on the same line. Give me a space and type east.

**Adam.** Can I see what I typed afterwards? I want to check I haven’t got them the wrong way round again.

**Sammy.** Let’s keep your original line and work on a copy.

## 0:39–1:16 · A mark on the copy

**Screen shot · Office display**

Load [pair-split-a-copy-desk.png](../../../assets/illustrations/office-video/pair-split-a-copy-desk.png) as @image1.

![The second word begins at position 5.](../../../assets/illustrations/office-video/pair-split-a-copy-desk.png)

*Show @image1 on the office monitor. Point to the space, then move one place to the right.*

*Sammy (@image2) points to the box between n and e.*

**Sammy.** What have you got in this box here?

**Adam.** A space. Number four if I count from zero.

**Sammy.** Now I’m going to put the character that marks the end of a string in that box.

**Adam.** Won’t you lose everything after it?

**Sammy.** If I start reading from the beginning I’ll only see sign. But have I rubbed out any of the letters in east?

## 1:16–1:47 · Start one place later

**Screen shot · Full-screen insert**

Load [pair-split-a-copy-result.png](../../../assets/illustrations/office-video/pair-split-a-copy-result.png) as @image1.

![The second word still uses the original end marker.](../../../assets/illustrations/office-video/pair-split-a-copy-result.png)

*Cut to @image1 full screen. Follow the second row, then read the original.*

*Adam (@image4) moves his finger from the space to the e.*

**Adam.** No. I can just start here. This time I’ll get east.

**Sammy.** Good. And where do you stop?

**Adam.** At the end we already had. So I’ve got two places to start and two places to stop.

**Sammy.** Read your original for me.

**Adam.** Sign, space, east. That’s still in one piece.

## 1:47–2:08 · A missing space

*Sammy (@image2) puts a hand over the second word.*

**Sammy.** What if you’d pressed Enter when I stopped you?

**Adam.** There wouldn’t be a space to point at.

**Sammy.** Exactly. We have to check we found a space before we try to write anything there.

[Work through the example](../../../start/computer-to-c/two-words/04-split-a-copy.md) · [Previous episode](395-one-label.md) · [Next episode](397-two-different-words.md) · [Opening series](index.md)

-->
