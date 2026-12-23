<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/487-check-the-words.md

PURPOSE:
Demonstrate the lesson with missing-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is a shorter title counted differently from a missing lesson?

**Episode 487** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Use the number as the key

*Adam and Sammy look at `missing-topic.c` on the office monitor.*

**Adam** “I shortened the title of forty-one and left forty-two out altogether. The program gives a different message for each one. How does it make that decision?”

**Sammy** “Take lesson 41 from the reference file. Find that number in the second file before comparing any text. Now repeat the search for lesson 42. At which point do the two searches take different paths?”

## 0:25–1:15 · Follow each number

*Show [Follow each number](../../../assets/illustrations/c-workshop/score-series/outline-compare-03-trace.svg) on @image1. Follow the first search through to the text comparison.*

**Adam** “I can still find forty-one. I can put the two titles next to each other. For forty-two there's no row on the right, so there's nothing to compare.”

**Sammy** “A null pointer means we could not find the requested number, so there is no second title to compare. When the number exists, we compare the full title. The two branches prevent one entry from being counted in both categories.”

**Adam** “Why haven't we heard anything about forty-nine? I can see it in the second file and I know it wasn't in the first.”

## 1:15–2:20 · Read the two diagnoses

*Show [Read the two diagnoses](../../../assets/illustrations/c-workshop/score-series/outline-compare-03-result.svg) on @image1. Stop after the failed lookup for 42.*

**Sammy** “Read the heading of the loop. Which list supplies the number we ask for on each pass? Could it ever give us forty-nine?”

**Adam** “No. We're starting with the reference every time. To find something that only appears in the second file we'll have to start from that file too.”

**Sammy** “Open the revised file and look at lesson 43. It moved to a different position. Why doesn't the program print a message for it? Compare this result with the previous exercise that checked positions.”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/03-check-the-words.md) · [Previous episode](486-compare-lists.md) · [Next episode](488-extra-prints.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “The entrance is there, so what’s missing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# The entrance is there, so what’s missing?

**Episode 487** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect both a missing number and a shortened caption, regardless of order.

## 0:00–0:33 · Two entrance pictures

*Sara (@image5) walks over with a print. Sammy (@image2) opens the first page of the approval sheet.*

**Sara.** I found your entrance picture. It was sitting on top of the pile.

**Sammy.** Thank you. Can you do me a favour before you put it away? Read me the number on the back.

**Sara.** Fifty five. Oh, you wanted eight. The sign’s missing above the door on this one.

**Sammy.** That’s the one we took before the sign went up.

## 0:33–1:05 · Start with the number

**Screen shot · Office display**

Load [approval-check-the-words-desk.png](../../../assets/illustrations/office-video/approval-check-the-words-desk.png) as @image1.

![The approved photo is 8 with the sign. The printer supplied 55 without it.](../../../assets/illustrations/office-video/approval-check-the-words-desk.png)

*Show @image1 on the office monitor. Point to the sign over the first door.*

*Sammy (@image2) points at the two entrance photographs. Sara (@image5) checks the list again.*

**Sammy.** If I’d asked you whether the words East entry were on that sheet, what would you have said?

**Sara.** Yes, straight away. I’d have ticked it off.

**Sammy.** So which question do you want to ask first?

**Sara.** Is number eight anywhere in the list? Then I can check the caption that goes with it.

## 1:05–1:37 · One number, two captions

**Screen shot · Full-screen insert**

Load [approval-check-the-words-result.png](../../../assets/illustrations/office-video/approval-check-the-words-result.png) as @image1.

![The printer omitted photo 8 and shortened the caption for photo 44.](../../../assets/illustrations/office-video/approval-check-the-words-result.png)

*Cut to @image1 full screen. Compare the two captions for 44.*

*Sara (@image5) reads the next message. Sammy (@image2) points to the end of the shorter caption.*

**Sara.** Forty four is there. But the printer’s put Lift instead of Lift lobby.

**Sammy.** Which part of the program found that?

**Sara.** The comparison of the words. We’d already found the right number.

**Sammy.** Exactly. Two things to check with the printer. We can show them what we expected and what came back.

## 1:37–2:08 · Go the other way

*Sara (@image5) turns over the unwanted print again.*

**Sara.** What about fifty five? Why didn’t you mention it on the screen?

**Sammy.** Where did we start looking?

**Sara.** Our approved list. Ah, fifty five wasn’t on there in the first place.

**Sammy.** Right. Put the reply on the left this time. What happens if you start with that one?

**Sara.** I’ll have to ask about fifty five.

[Work through the example](../../../start/computer-to-c/photo-approvals/03-check-the-words.md) · [Previous episode](486-compare-lists.md) · [Next episode](488-extra-prints.md) · [Opening series](index.md)

-->
