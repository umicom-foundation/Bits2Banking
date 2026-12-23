<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/263-remember-a-line.md

PURPOSE:
Show how to report both occurrences of a repeated word with repeated-word.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which line did the second _Alignof repeat?

**Episode 263** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Recover the earlier line

*Adam and Sammy look at `repeated-word.c` on the office monitor.*

**Adam** “Sammy, I can see the same word twice in this file. If there were a lot more lines, how would I find the first one without going back through them myself?”

**Sammy** “Have a look at what we've kept in memory by the time we get to line six. How many words have we already accepted?”

## 0:25–1:15 · Trace the repeated spelling

*Show [Trace the repeated spelling](../../../assets/illustrations/c-workshop/score-series/lookup-23-trace.svg) on @image1. Keep the second line visible while moving to the sixth.*

**Adam** “Five. The one we're looking at now is Alignof. I can see the same spelling on line two. Is that where its number comes from?”

**Sammy** “Let's check. We look up the word in the C11 table. Then we look for that table index among the entries we've already accepted. Where do we find it?”

**Adam** “At index one in the list we just made. You add one to that and get line two. Would that still work if we skipped a blank line?”

## 1:15–2:20 · Read the pair

*Show [Read the pair](../../../assets/illustrations/c-workshop/score-series/lookup-23-result.svg) on @image1. Identify which number came from the stored index.*

**Sammy** “Good question. It depends on every earlier line contributing exactly one entry. This reader stops at a bad line. If we wanted to skip lines, we'd need to keep their original numbers separately.”

**Adam** “So the six is the line we're reading now. The two is the one we worked out from the earlier entry. Can I make it find a different pair?”

**Sammy** “In a copy, put the first word on line three as well. Run it again. It should stop there, before it ever gets to line six.”

[Follow the written steps](../../../start/computer-to-c/lookup/23-remember-a-line.md) · [Previous episode](262-read-the-refusal.md) · [Next episode](264-check-the-labels.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I find the first eight without scrolling back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I find the first eight without scrolling back?

**Episode 263** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a validated picture ID to remember where it first appeared.

## 0:00–0:37 · Two windows

*Adam (@image4) has opened the same short file twice. Sammy (@image2) pulls up a chair.*

**Sammy.** Why have you opened that twice, Adam?

**Adam.** I’m keeping this one on the first eight. I can scroll down the other one to find the next eight.

**Sammy.** That’s a good idea. How many windows are you going to open when I give you all the other numbers?

**Adam.** I was hoping you wouldn’t ask me that.

**Sammy.** Tell you what. Let’s keep a note of the line instead.

## 0:37–1:16 · Write once

**Screen shot · Office display**

Load [proof-remember-a-line-desk.png](../../../assets/illustrations/office-video/proof-remember-a-line-desk.png) as @image1.

![ID 8 occurred on line 2 and ID 30 on line 3.](../../../assets/illustrations/office-video/proof-remember-a-line-desk.png)

*Show @image1 on the office monitor. Write 2 beside the first subscript, then 3 beside the second.*

*Sammy (@image2) draws two numbered boxes on the office display. Adam (@image4) reads the first two photographs.*

**Sammy.** Which number have you got first?

**Adam.** Eight. Shall I put an eight in the box?

**Sammy.** The box already says eight. What did you want to remember?

**Adam.** Which line it was on. Two. And I’ll put three in the box marked thirty.

**Sammy.** Good. Why did we start with a zero in each box?

**Adam.** Because there isn’t a line zero. It means I haven’t seen that one yet.

## 1:16–1:47 · Stop before writing

**Screen shot · Full-screen insert**

Load [proof-remember-a-line-result.png](../../../assets/illustrations/office-video/proof-remember-a-line-result.png) as @image1.

![The second eight finds the line number stored earlier.](../../../assets/illustrations/office-video/proof-remember-a-line-result.png)

*Cut to @image1 full screen. Pause on the 2 and let Adam read the pair.*

*Adam (@image4) reaches for the pen again. Sammy (@image2) holds a finger against the number two.*

**Sammy.** You’ve come to West door. Are you going to write four over that two?

**Adam.** No, I need the two. Now I know somebody used eight on lines two and four.

**Sammy.** And have we had to go back to the beginning?

**Adam.** No. I can close the other window.

## 1:47–2:11 · One decision left

*Sammy (@image2) looks at the two photographs on the desk.*

**Adam.** Which one do I change?

**Sammy.** That’s a very good question. Let’s get the original prints before we change anything.

**Adam.** I’ll give the editor both line numbers in the meantime. At least she can see which pictures we’re talking about.

[Work through the example](../../../start/computer-to-c/lookup/23-remember-a-line.md) · [Previous episode](262-read-the-refusal.md) · [Next episode](264-check-the-labels.md) · [Opening series](index.md)

-->
