<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/508-a-shorter-copy.md

PURPOSE:
Demonstrate the lesson with outline-first-end.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can the program tell which file ended first?

**Episode 508** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the last available pair

*Sara and Sammy look at `outline-first-end.c` on the office monitor.*

**Sara** “I've taken the last line out of the copy. If the loop stops after three pairs, how can I tell which file ran out?”

**Sammy** “Keep the results of both reads. Let's work through them. The first three times, each file gives us a complete line. Look at the fourth row. What does the left side give you?”

## 0:25–1:15 · Read the fourth pair

*Show [Read the fourth pair](../../../assets/illustrations/c-workshop/score-series/text-rows-08-trace.svg) on @image1. Place the end marker below the last entry on the right.*

**Sara** “Lesson fifty, the switch statement. The right side has no fourth line. Do we count the one on the left?”

**Sammy** “We count complete pairs in this program, so the count stays at three. We still have both results. A line on the left and the end on the right tells us which file is shorter. Where would you put the missing line?”

**Sara** “After the third one. That gives me line four. Why is the exit status zero when the files clearly differ?”

## 1:15–2:20 · Identify the shorter copy

*Show [Identify the shorter copy](../../../assets/illustrations/c-workshop/score-series/text-rows-08-result.svg) on @image1. Compare the reported line with the number of successful pairs.*

**Sammy** “What's the job of this particular program? It measures where the pairing stops. It managed to do that. We haven't asked it to compare any titles. You could even change a title in the first three rows and get the same answer.”

**Sara** “Let me swap the two files round. It should still count three pairs, but now the left one ends first.”

**Sammy** “Exactly. Keep that distinction in mind when we join the length check and the text comparison later on.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/08-a-shorter-copy.md) · [Previous episode](507-first-changed-line.md) · [Next episode](509-an-empty-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the program miss the last photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the program miss the last photograph?

**Episode 508** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish two matching endings from an extra line in either file.

## 0:00–0:33 · Where’s the ramp?

*Adam (@image4) looks at the printer’s shorter sheet. Sammy (@image2) has the approved list in his hand.*

**Adam.** I’ve checked every line, Sammy. They’re all right.

**Sammy.** Lovely. Where did they put the side ramp?

**Adam.** What side ramp?

**Sammy.** The last picture we took. I’ve got it here just underneath the lift lobby.

**Adam.** That’s odd. Mine finishes at the lobby.

**Sammy.** Which sheet were you reading from when you checked every line?

**Adam.** Mine. Oh, I see what I’ve done.

## 0:33–1:19 · Ask both readers

**Screen shot · Office display**

Load [line-a-shorter-copy-desk.png](../../../assets/illustrations/office-video/line-a-shorter-copy-desk.png) as @image1.

![The fifth line is present only in the original.](../../../assets/illustrations/office-video/line-a-shorter-copy-desk.png)

*Show @image1 on the office monitor. Keep the left sheet visible as the right one ends.*

*Sammy (@image2) puts the sheets beside each other. Adam (@image4) moves the ruler to the bottom of his page.*

**Sammy.** Leave your ruler there. I’ll move mine down one more line. What can you tell me?

**Adam.** I’ve got to the end of my sheet.

**Sammy.** And I can still read twenty one, Side ramp. If I’d put my sheet away as soon as you’d finished, would we have spotted it?

**Adam.** No. You’ve got to ask both of us.

**Adam.** What if we’d both reached the end?

**Sammy.** Then every line we read agreed and neither of us has another one. We’re finished.

## 1:19–1:51 · One line left

**Screen shot · Full-screen insert**

Load [line-a-shorter-copy-result.png](../../../assets/illustrations/office-video/line-a-shorter-copy-result.png) as @image1.

![One successful read and one end identify the original as the longer file.](../../../assets/illustrations/office-video/line-a-shorter-copy-result.png)

*Cut to @image1 full screen. Point to ROW_OK when Adam names the longer file.*

*Sammy (@image2) points to the fifth line. Adam (@image4) reads the reply aloud.*

**Adam.** Only in original. How do you know which way round to say that?

**Sammy.** Look at which reader still gave us some writing. Is it the one that came to the end?

**Adam.** No, it’s the other one. The name on the screen belongs to the one that’s still got a line.

## 1:51–2:08 · Turn them round

*Adam (@image4) swaps the two sheets. Sammy (@image2) moves the ruler down again.*

**Adam.** Same missing picture, different message.

**Sammy.** Exactly. Before you tell somebody a line is missing, make sure you know which file you’re calling the original.

[Work through the example](../../../start/computer-to-c/compare-lines/08-a-shorter-copy.md) · [Previous episode](507-first-changed-line.md) · [Next episode](509-an-empty-line.md) · [Opening series](index.md)

-->
