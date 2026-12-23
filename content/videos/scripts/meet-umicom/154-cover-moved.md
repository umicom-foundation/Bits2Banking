<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/154-cover-moved.md

PURPOSE:
Show how to find the first change in row order with by-order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which row moved first?

**Episode 154** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare corresponding rows

*Islam and Sammy look at `by-order.c` on the office monitor.*

**Islam** “Sammy, you’ve opened exactly the same two files again. This time you’ve got a difference on the first row. What did you change?”

**Sammy** “I changed the question. Last time I asked whether every position still had its original score. This time I want to know whether those positions appear in the same order. Where do we start?”

## 0:25–1:15 · Compare row one with row one

*Show [Compare row one with row one](../../../assets/illustrations/c-workshop/score-series/record-38-trace.svg) on @image1. Read the top data row in each file without searching.*

**Islam** “Straight after the heading. The first file starts with position one. The other one starts with position three. So we already know the order’s different.”

**Sammy** “Good. Look at the two array expressions. What have they got in common this time?”

**Islam** “They’re both using the same index. We didn’t go looking for position one in the other file. Why did you put a return inside the loop?”

## 1:15–2:20 · Report the first mismatch

*Show [Report the first mismatch](../../../assets/illustrations/c-workshop/score-series/record-38-result.svg) on @image1. Show how changing a score can leave the position order intact.*

**Sammy** “I only promised to tell you where the first difference was. As soon as I find one, I can give you that answer. What would you do if you wanted the total number of moves?”

**Islam** “I’d keep a count and carry on to the end, like we did with the earlier text files.”

**Sammy** “That’s it. Try the file where we changed the last score without moving any rows. If the order still agrees, what do you expect our program to say?”

[Follow the written steps](../../../start/computer-to-c/records/38-csv-order.md) · [Previous episode](153-different-files.md) · [Next episode](155-check-the-writer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the wrong picture on the cover?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the wrong picture on the cover?

**Episode 154** · Target 2:28 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find the first position where two otherwise equivalent picture lists differ.

## 0:00–0:27 · A different cover

*@image3 arrives at the desk with two layouts. @image2 turns to look.*

**Islam.** Hey Sammy, I’ve just got the catalogue back. Everything you checked came back fine, but the wrong picture’s on the cover.

**Sammy.** Which one have they used?

**Islam.** Door A. We agreed on Bay two.

**Sammy.** How did we tell the designer which one to use?

**Islam.** We said take the first one on the list.

## 0:27–1:12 · Find the first picture

**Screen shot · Office display**

Load [cover-files.png](../../../assets/illustrations/office-video/cover-files.png) as @image1.

![Picture 12 has moved ahead of picture 5.](../../../assets/illustrations/office-video/cover-files.png)

*Load @image1. @image2 points first to the left, then to the right.*

**Sammy.** There’s Bay two at the top of the first list. Where’s it gone on the second one?

**Islam.** Down to the bottom.

**Sammy.** Are any of the pictures missing?

**Islam.** No. I’ve got all three. Even the words on the doors are right.

**Sammy.** So when we checked for the numbers and the titles, what did we forget to ask?

**Islam.** Whether they were in the same order.

**Sammy.** Right. This time I want you to put your finger on the first picture on each side.

## 1:12–1:57 · Give the designer a position

**Screen shot · Full-screen insert**

Load [cover-compare.png](../../../assets/illustrations/office-video/cover-compare.png) as @image1.

![The pictures match, but the first position holds the wrong ID.](../../../assets/illustrations/office-video/cover-compare.png)

*Swap @image1 to the comparison results. @image3 reads the last line.*

**Islam.** Position one. Expected five, found twelve. That’s a much more useful answer for the designer.

**Sammy.** When you open the file in the text editor, which line do you want?

**Islam.** Line two. The first line has the headings.

**Sammy.** And in our C array?

**Islam.** Position zero. You’ve given me three different numbers for the same photograph!

**Sammy.** We have. That’s why I’ve written position in the message. We’re counting the photographs in the order they’ll appear on the page, starting with one.

## 1:57–2:28 · Two questions for the designer

*@image3 places the approved layout on top.*

**Islam.** I’ll ask whether they meant to swap the first and last photographs. Then I’ll check both the order and the titles on the next copy.

**Sammy.** What would happen if somebody corrected a spelling but left the photographs where they were?

**Islam.** The order would pass and the title check would pick it up.

**Sammy.** Exactly. We need both.

[Work through the example](../../../start/computer-to-c/records/38-csv-order.md) · [Previous episode](153-different-files.md) · [Next episode](155-check-the-writer.md) · [Opening series](index.md)

-->
