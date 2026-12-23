<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/400-find-the-sign.md

PURPOSE:
Demonstrate the lesson with find-message.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I find the line if I forget the order?

**Episode 400** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Choose the statement first

*Sara and Sammy look at `find-message.c` on the office monitor.*

**Sara** “I remember seeing the words is and average when we ran the program. Can we use those two words to show me the actual statement?”

**Sammy** “Open average-before.txt. Read the messages on lines six and eleven. Set aside the punctuation and the format code. Predict which message contains is and average before you type anything.”

## 0:25–1:15 · Match the words in one message

*Show [Match the words in one message](../../../assets/illustrations/c-workshop/score-series/prompt-words-08-trace.svg) on @image1. Follow the two entered words back to the result message.*

**Sara** “Line eleven. It has both words. I put is first when I asked, but the original statement has average first.”

**Sammy** “The array stores the plain words and the line number of each message. The program checks the request, finds the first matching message and checks the corresponding line in the file. It prints the source text without running the average calculation.”

**Sara** “The program prints the percent sign and the letter f. Why didn't we get a number this time?”

## 1:15–2:20 · Read the statement on line eleven

*Show [Read the statement on line eleven](../../../assets/illustrations/c-workshop/score-series/prompt-words-08-result.svg) on @image1. Read the format code as part of the displayed source.*

**Sammy** “We're using a viewer. It opens the file and displays a line of C. To get a numerical answer we'd have to compile and run the original average program and supply three numbers.”

**Sara** “Now I can see exactly which statement produced the answer without changing or running the original program.”

**Sammy** “Run the viewer again and enter numbers three. Check that the prompt comes from line six. For three average expect No matching message. If the file check fails, compare your blank lines with the original listing.”

[Follow the written steps](../../../start/computer-to-c/two-words/08-find-the-sign.md) · [Previous episode](399-same-photo-trap.md) · [Next episode](401-envelope-date.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you find it from the note on the envelope?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you find it from the note on the envelope?

**Episode 400** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read two words in either order and select a result with the existing photo viewer.

## 0:00–0:31 · At reception

*Adam (@image4) slides the envelope across the desk to Sammy (@image2). Islam (@image3) is holding the paper guide. Sara (@image5) has the keyboard.*

**Adam.** I’ve come for the picture of the new sign.

**Sammy.** Have you brought the number?

**Adam.** No. I’ve brought you something better. The two words you asked me to remember.

**Sara.** I’ll type them exactly as you’ve written them. Sign, space, east.

**Islam.** Before you open it, tell me the number and I’ll find it in the guide.

## 0:31–1:05 · Use the note

**Screen shot · Office display**

Load [pair-find-the-sign-desk.png](../../../assets/illustrations/office-video/pair-find-the-sign-desk.png) as @image1.

![The label has the same words in a different order.](../../../assets/illustrations/office-video/pair-find-the-sign-desk.png)

*Show @image1 on the office monitor. Leave the request above the saved label.*

*Sara (@image5) types the two words. Sammy (@image2) points to the right end of the answer.*

**Sara.** Number eight. The label says east sign, the other way round.

**Adam.** That’s what caught me out the first time.

**Islam.** I’ve got number eight on the first page. Mine says East entry. Have I got the right one?

**Sammy.** Go ahead and choose it, Sara. What caption do you see?

**Sara.** East entry. You’re on the right page.

## 1:05–1:40 · Try a different door

**Screen shot · Full-screen insert**

Load [pair-find-the-sign-result.png](../../../assets/illustrations/office-video/pair-find-the-sign-result.png) as @image1.

![A new question replaces the old answers.](../../../assets/illustrations/office-video/pair-find-the-sign-result.png)

*Cut to @image1 full screen. Read the two replies to #1 aloud.*

*Adam (@image4) takes a turn at the keyboard.*

**Adam.** I’ll put east first this time. Still eight. Now I’ll try west door.

**Islam.** We didn’t give anything that name.

**Adam.** It agrees with you. No matching names. What if I ask for the first one anyway?

**Sammy.** Try it.

**Adam.** Search for a name first. Good. I nearly sent the east picture to the people at the other door.

## 1:40–2:09 · Close the guide

*Sammy (@image2) picks up the envelope to file the print.*

**Sammy.** What shall I write on here for the next person?

**Sara.** I’d keep Adam’s two words. Add the number and the caption underneath.

**Islam.** And the date, please. The next time they change that sign, we’ll have the same conversation all over again.

**Sammy.** Date at the top, then. Thank you for that.

[Work through the example](../../../start/computer-to-c/two-words/08-find-the-sign.md) · [Previous episode](399-same-photo-trap.md) · [Opening series](index.md)

[Next episode · Sammy, is that March or April?](401-envelope-date.md)

-->
