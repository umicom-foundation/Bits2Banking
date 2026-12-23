<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/482-check-the-backs.md

PURPOSE:
Demonstrate the lesson with outline-order.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which line should I compare when two entries change places?

**Episode 482** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Line up the two lists

*Sara and Sammy look at `outline-order.c` on the office monitor.*

**Sara** “I swapped two whole entries and all the titles still match their numbers. I want to open the first line that's in the wrong position. How do I find it?”

**Sammy** “Use loop-order.txt and the original outline. Compare the first number on the left with the first number on the right. Continue only while the numbers agree and both lists have another row.”

## 0:25–1:15 · Compare by position

*Show [Compare by position](../../../assets/illustrations/c-workshop/score-series/outline-key-22-trace.svg) on @image1. Place one finger at the same row in each list.*

**Sara** “I can stop straight away. Row one starts with forty-two. The reference starts with forty-one. So I know which line to open.”

**Sammy** “The two bounds checks come before the array accesses. The loop stops at a difference or the end of either list. If both still have an entry, the program prints the position and the two numbers. Otherwise it compares the lengths.”

**Sara** “Why doesn't the program also tell me that row two has changed?”

## 1:15–2:20 · Open the first differing line

*Show [Open the first differing line](../../../assets/illustrations/c-workshop/score-series/outline-key-22-result.svg) on @image1. Read the two numbers in their labelled order.*

**Sammy** “Check what happens when the condition first becomes false. Does the loop move to the next position? What value does the index have when we print the result?”

**Sara** “It stays at zero. The program adds one to give me the line number. Finding all the differences would need a loop that continued past a mismatch.”

**Sammy** “Use a copy of the original with its last line omitted. The common entries all agree. Check for Different lengths. Where would the loop try to read if we forgot to check the shorter list?”

[Follow the written steps](../../../start/computer-to-c/match-photos/22-check-the-backs.md) · [Previous episode](481-swapped-numbers.md) · [Next episode](483-approved-wording.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we find both mistakes in one pass?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we find both mistakes in one pass?

**Episode 482** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use independent observations in the same order as the sleeve list.

## 0:00–0:39 · Read them back

*Sammy (@image2) sits with his back to the monitor. Sara (@image5) arranges the prints on the desk.*

**Sammy.** Don’t tell me what I typed. Just tell me what you’ve got on the backs, in the order we took them off the original sheet.

**Sara.** Eight, thirty, forty four, twenty one.

**Sammy.** Thank you. I’ll put those into a little array. Now we can look at the other sheet.

**Sara.** Why did you turn your chair round?

**Sammy.** If I’d read the screen to you, you might just have agreed with me.

## 0:39–1:10 · Line up the lists

**Screen shot · Office display**

Load [match-check-the-backs-desk.png](../../../assets/illustrations/office-video/match-check-the-backs-desk.png) as @image1.

![Both lists agree on lines two and four.](../../../assets/illustrations/office-video/match-check-the-backs-desk.png)

*Show @image1 on the office monitor. Trace the number 8 from line one to line three.*

*Sara (@image5) sets her note down. Sammy (@image2) points at the two first entries.*

**Sara.** Forty four on the sheet and eight on the print. That’s the first one wrong.

**Sammy.** Would you stop there?

**Sara.** No, because I’d quite like to know where you put my eight.

**Sammy.** Exactly. Move down one place on each side. What have you got?

**Sara.** Thirty and thirty. Leave that one alone.

## 1:10–1:41 · Read the differences

**Screen shot · Full-screen insert**

Load [match-check-the-backs-result.png](../../../assets/illustrations/office-video/match-check-the-backs-result.png) as @image1.

![Line one should have 8 and line three should have 44 according to the note.](../../../assets/illustrations/office-video/match-check-the-backs-result.png)

*Cut to @image1 full screen. Keep both lines visible as Sara checks the numbers.*

*Sammy (@image2) shows only the lines that differ. Sara (@image5) checks the numbers.*

**Sara.** There’s the eight on line three. You’ve got them the wrong way round.

**Sammy.** What if I’d read one of your numbers back to you incorrectly when I was typing?

**Sara.** Then my note could be right and the array wrong. Let’s keep the prints out until we’ve checked.

## 1:41–2:08 · Try the other entrance

*Sammy (@image2) puts two entrance prints side by side.*

**Sammy.** Can you tell which of these you’ve got just from the words East entry?

**Sara.** No. They both say that. I’ll turn them over again.

**Sammy.** And if you see fifty five?

**Sara.** We’ve got the earlier picture of the same entrance. I want the one with the sign.

[Work through the example](../../../start/computer-to-c/match-photos/22-check-the-backs.md) · [Previous episode](481-swapped-numbers.md) · [Next episode](483-approved-wording.md) · [Opening series](index.md)

-->
