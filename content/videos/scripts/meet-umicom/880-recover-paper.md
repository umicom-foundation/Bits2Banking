<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/880-recover-paper.md

PURPOSE:
Demonstrate the C example on screen. Read a declaration and follow the first assignment to each of the five floating-point variables.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Three numbers and five variables

**Episode 880** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a declaration and follow the first assignment to each of the five floating-point variables.

## 0:00–0:28 · Count the names

*Adam (@image4) reads the declaration in average.c beside Sammy (@image2).*

**Adam.** Sammy, how many numbers am I going to type?

**Sammy.** Three.

**Adam.** Then why have you put five names on this line?

**Sammy.** Let’s see whether we can account for all five. Start with the word just before the first name. What does it say?

**Adam.** Float.

## 0:28–1:12 · Read the declaration

*Show @image1. Follow the declaration from float to the semicolon.*

![The highlighted declaration gives a, b, c, d and average the type float.](../../../assets/illustrations/c-average/average-variables-before.png)

**Sammy.** That tells C what type of value we want to store. A float can hold a number with a fractional part. Each of the names that follows is a variable of that type. Read them out for me.

**Adam.** A, B, C, D and average.

**Sammy.** Good. The comma separates one name from the next. The semicolon tells us where that declaration ends.

## 1:12–1:56 · Follow the calculation

*Switch @image1 to the columns. Adam points to the three inputs, then to d.*

![The input function stores a, b and c. The program calculates d and average.](../../../assets/illustrations/c-average/average-variables-after.png)

*Leave the declaration visible. Mark a name only when it receives its first value.*

**Adam.** I can see where the first three come from. What am I going to put in D?

**Sammy.** Have a look just below the input check. What’s on the right of the equals sign?

**Adam.** A plus B plus C. So D holds the total.

**Sammy.** And what do we do with that total?

**Adam.** Divide it by three. That gives us the fifth one.

## 1:56–2:19 · Make a prediction

*Sammy covers the expression after average and asks Adam to read the preceding line again.*

**Sammy.** If we stop immediately after the addition, which result have we got?

**Adam.** The sum. We haven’t worked out the average yet.

**Sammy.** Find the line that first writes each value. The declaration gives us all five names, but it takes three separate stages to supply their numbers.

[Work through the example](../../../start/visitor-recovery-c/04-recover-paper.md) · [Previous episode](879-recover-where.md) · [Next episode](881-recover-count.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who isn’t on this list?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Who isn’t on this list?

**Episode 880** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Identify a missing receipt by comparing an earlier book with independently entered order numbers.

## 0:00–0:28 · A very short meeting

*Islam (@image3) sits opposite Sammy (@image2) at the Umicom reception desk.*

**Islam.** I’ve checked every name in the early file. They’re all on the paper slips. That was easy.

**Sammy.** Wonderful. Is everybody on the slips in the file?

**Islam.** You’ve just asked me the same question.

**Sammy.** Have I? Give me the slips for a minute.

## 0:28–1:10 · Begin at the other side

*Zoom to @image1. Hide the last paper slip while Islam starts from the right.*

![Amal and Ben appear in both lists. Adam is absent from the earlier book.](../../../assets/illustrations/visitor-recovery/recover-paper-start.png)

**Sammy.** Who can you see in the early file?

**Islam.** Amal and Ben. I found both of them on paper.

**Sammy.** Now I’ll start with the paper. Amal, Ben and Adam.

**Islam.** Oh, I never asked about Adam because I didn’t see him in the file.

**Sammy.** Exactly. We need to ask the question in the direction that lets us find a missing visitor.

## 1:10–1:42 · Ask about each number

*Switch @image1 to the three answers. Hold on 38.*

![The early file contains 17 and 23 but lacks 38.](../../../assets/illustrations/visitor-recovery/recover-paper-result.png)

**Islam.** Present, present, absent. It’s even told us which number to look for.

**Sammy.** Can we say for certain that the other two orders are correct?

**Islam.** I’d like to say yes. But I’ve only checked we have their numbers.

**Sammy.** Quite right.

## 1:42–2:05 · An unfinished check

*Islam writes Names and Quantities beside the list.*

**Islam.** Next time I’ll check the details as well as asking who’s on the list.

**Sammy.** Good. I’ll show you a file where all three numbers are there and two visitors would still be disappointed.

[Work through the example](../../../start/visitor-recovery-c/04-recover-paper.md) · [Previous episode](879-recover-where.md) · [Next episode](881-recover-count.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Exactly. Declaring a variable and giving it a value are two different steps.
-->
