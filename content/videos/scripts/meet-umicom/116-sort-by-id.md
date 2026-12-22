<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/116-sort-by-id.md

PURPOSE:
Trace the C program in 32-sort-the-sheet.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does qsort know which score comes first?

**Episode 116** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare two rows by hand

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, the first line says three, then 33. If we’ve sorted the scores, why isn’t the first number one?”

**Sammy** “Let’s go back to the original list. What score was in the third position?”

## 0:25–1:15 · Compare two scores

*Show [Compare two scores](../../../assets/illustrations/c-workshop/score-series/pointer-32-trace.svg) on @image1. Compare the score fields before the positions.*

**Sara** “It was 33. So you’ve moved the whole record. The three tells me where that score came from.”

**Sammy** “Exactly. Now look at the call to qsort. We’ve told it where the records start, how many we have and how big each one is. The last argument gives it our rule for comparing two records.”

**Sara** “If I compare 72 on the left with 33 on the right, the first comparison is true. That gives me one. The second is false, so it’s zero. One minus zero gives me one.”

## 1:15–2:20 · Sort complete records

*Show [Sort complete records](../../../assets/illustrations/c-workshop/score-series/pointer-32-result.svg) on @image1. Point to the original position beside 33.*

**Sammy** “Right. A positive answer means the left record belongs later. What happens if you change the last score from 33 to 72?”

**Sara** “Then I’ve got two scores of 72. We skip the first return and compare their original positions. Position one will come before position three.”

**Sammy** “Try it. Look for both records in the output. We’ve told the library exactly how to order the tie. If we only compared the scores, we couldn’t rely on qsort to keep equal scores in the order we entered them.”

[Follow the written steps](../../../start/computer-to-c/pointers/32-sort-the-sheet.md) · [Previous episode](115-count-visits.md) · [Next episode](117-save-one-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can we put the pictures in order and keep each caption with its number?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we put the pictures in order and keep each caption with its number?

**Episode 116** · Target 2:36 · Umicom office

**Cast** Sammy, Sara and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass a comparison function to qsort and move complete records together.

## 0:00–0:29 · The wrong title

*@image3 brings a sheet in the order 8, 5, 7. @image5 starts a fresh list next to @image2.*

**Islam.** Could you put these pictures in number order for me?

**Sara.** Easy. Five, seven, eight.

**Sammy.** Just a second. If you write five on that top line, what will the caption say?

**Sara.** East door. Oh, that's picture eight. I'd have the right numbers and all the wrong titles.

**Sammy.** Let's move the whole record.

## 0:29–1:18 · Compare two records

**Screen shot · Office monitor**

Load [order-compare.png](../../../assets/illustrations/office-video/order-compare.png) as @image1.

![The comparison returns a negative, positive or zero result according to ID order.](../../../assets/illustrations/office-video/order-compare.png)

*Show @image1. @image2 covers the answer column. @image5 reads one pair at a time.*

**Sammy.** The C library has a function called qsort. It can do the moving for us. We give it a function to compare two records. Suppose the left picture is five and the right one is eight. Which comes first?

**Sara.** Five. The one on the left.

**Sammy.** Then our function returns a negative number. I've chosen minus one. If the one on the right comes first, we return a positive number.

**Islam.** And if the two numbers are the same?

**Sammy.** We return zero. As far as our rule is concerned, they're equal.

## 1:18–2:07 · Move an entire row

**Screen shot · Projector**

Load [order-list.png](../../../assets/illustrations/office-video/order-list.png) as @image1.

![The sorted sheet shows 5 Bay 2, 7 North entry and 8 East door.](../../../assets/illustrations/office-video/order-list.png)

*Switch @image1 to both sheets. @image3 traces East door from top left to bottom right.*

**Sara.** How does the library know how much to move?

**Sammy.** That's the important bit. We give it the start of the array, the number of pictures, the size of one whole picture record and the name of our comparison function.

**Sara.** So the ID and the letters travel together.

**Sammy.** Exactly. Now, Islam, pick a caption and check it for us.

**Islam.** East door. First on the old sheet, last on the new one. Still number eight.

**Sammy.** Check the other two as well. An ordered list is only useful if the right things stayed together.

## 2:07–2:36 · A tie

*@image5 sets two cards numbered 5 on the desk. @image2 points to the two titles.*

**Sara.** What if I had two pictures numbered five? Which title would come first?

**Sammy.** With just this rule, either one could. Try that in your practice copy. Both fives should be ahead of eight. If the order of their titles matters, we'll need another rule to settle the tie.

[Work through the example](../../../start/computer-to-c/pointers/32-sort-the-sheet.md) · [Previous episode](115-count-visits.md) · [Check picture order](../../../simple-steps/check-picture-order.md) · [Opening series](index.md)

[Next episode · Can I save a line without replacing an earlier sheet?](117-save-one-line.md)

-->
