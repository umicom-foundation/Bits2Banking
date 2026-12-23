<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/533-proof-expectations.md

PURPOSE:
Demonstrate the lesson with check-title-table.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we check several titles with one loop?

**Episode 533** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read one row at a time

*Adam and Sammy look at `check-title-table.c` on the office monitor.*

**Adam** “Do I have to write a separate program every time I want to try a different title?”

**Sammy** “No. Keep the original in one place. Then write down the other string and the answer you expect beside it. Read the first row of the table. Why did we put zero there?”

## 0:25–1:15 · Choose three different cases

*Show [Choose three different cases](../../../assets/illustrations/c-workshop/score-series/reader-check-05-trace.svg) on @image1. Cover the expected column and count from the reference.*

**Adam** “The two strings are the same. In the second one we know about the capital L at twelve. I'm less sure about the third one.”

**Sammy** “Compare the two titles just after the word Nested. In the original we have a space. The shorter one finishes there. Count the characters up to and including the d. How many did you get?”

**Adam** “Ten. So it's the eleventh position that differs. Now I can see how each row gives the loop both things it needs.”

## 1:15–2:20 · Follow the table

*Show [Follow the table](../../../assets/illustrations/c-workshop/score-series/reader-check-05-result.svg) on @image1. Point to the third row and show the space after Nested.*

**Sammy** “Run it and follow the three lines. We print the actual column even if an earlier answer was wrong. Now suppose somebody added one space at the very end of the full title. Where would you expect to see the first difference?”

**Adam** “The title is sixteen bytes long. The space would go at seventeen. I can add that as a fourth row. Do I have to change the loop as well?”

**Sammy** “Look at how the number of rows is calculated. Add the comma and the new entry. Build again and see how many results you get.”

[Follow the written steps](../../../start/computer-to-c/line-tests/05-proof-expectations.md) · [Previous episode](532-after-the-gap.md) · [Next episode](534-reverse-the-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I have to write that loop every time?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I have to write that loop every time?

**Episode 533** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a small test case with two samples and an array of expected results.

## 0:00–0:50 · A familiar page

*Sara (@image5) is about to copy a loop from an earlier example. Sammy (@image2) pulls the spare chair round.*

**Sammy.** How much of that are you going to type again?

**Sara.** Almost all of it, which is why I was about to copy it. I’ve only got two new captions.

**Sammy.** What if we keep the loop in one place and just give it the things you’ve changed?

**Sara.** I’ll need the two lists. And the answers I’ve written down.

**Sammy.** If we find a mistake in the loop next week, how many copies will you have to correct?

**Sara.** One. If I’d carried on copying it into every example I’d have to find them all first.

## 0:50–1:20 · Write a small case

**Screen shot · Office display**

Load [checks-proof-expectations-desk.png](../../../assets/illustrations/office-video/checks-proof-expectations-desk.png) as @image1.

![The expected columns for the three pairs are zero, four and one.](../../../assets/illustrations/office-video/checks-proof-expectations-desk.png)

*Show @image1 on the office monitor. Count the two digits and comma with Sara.*

*Sammy (@image2) opens a fresh page. Sara (@image5) reads the heading and the two directions.*

**Sara.** Heading is the same. West has become East, so the first difference is on the W.

**Sammy.** Count the positions.

**Sara.** Four, zero, comma, W. Column four. Then there’s a desk on one side only.

**Sammy.** Which side?

**Sara.** The copy. Put a one there because it starts at the first position.

## 1:20–1:56 · One question left

**Screen shot · Full-screen insert**

Load [checks-proof-expectations-result.png](../../../assets/illustrations/office-video/checks-proof-expectations-result.png) as @image1.

![The helper makes a final request after the three expected lines.](../../../assets/illustrations/office-video/checks-proof-expectations-result.png)

*Cut to @image1 full screen. Point to the extra question below the three predictions.*

*Sara (@image5) points to the end of the array. Sammy (@image2) brings up the helper.*

**Sara.** Where’s the answer for the end of the file? Adam told me to look for that every time.

**Sammy.** He’s right. That’s why I’ve put that last question inside the function. Put another caption underneath Desk and see what happens.

**Sara.** Even if I leave my answers exactly as they are?

**Sammy.** Especially then. That’s how you’ll know it really asked.

## 1:56–2:12 · A label

*Sara (@image5) types Office proof at the top of her notes. Sammy (@image2) points to the terminal.*

**Sara.** I can tell which example I’m looking at now.

**Sammy.** Keep that name. It’ll come in handy when you’ve got more than one.

[Work through the example](../../../start/computer-to-c/line-tests/05-proof-expectations.md) · [Previous episode](532-after-the-gap.md) · [Next episode](534-reverse-the-proof.md) · [Opening series](index.md)

-->
