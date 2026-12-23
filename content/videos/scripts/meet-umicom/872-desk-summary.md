<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/872-desk-summary.md

PURPOSE:
Inspect where a decimal conversion ended before using its result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What did the conversion leave behind?

**Episode 872** · Target 2:14 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Inspect where a decimal conversion ended before using its result.

## 0:00–0:34 · Convert decimal text

*Islam opens decimal.c and points to the last argument of strtol.*

**Islam.** Sammy, this function has a ten at the end of it. What’s that for?

**Sammy.** We want to read the number in base ten. That’s the decimal system. Remember the text starting with zero, then seven, then two? Let’s convert it into a number.

**Islam.** Do we have to go through the string ourselves, one character at a time?

**Sammy.** The standard library has a function called strtol that does the conversion for us.

## 0:34–1:21 · Ask for base ten

*Show @image1. A leading zero does not change the base when we specify 10.*

![PowerShell shows .\decimal.exe 072 and the output Value: 72.](../../../assets/illustrations/c-arguments/decimal-first.png)

**Sammy.** Here’s the result, seventy-two. Now look at the second argument we supplied to the function. It gives the function a place to record where it stopped.

**Islam.** Why do I need to know that if it’s already given me the number?

**Sammy.** Let’s try it. Type seven and two again. This time put the letter x straight after the two. Can the function read any digits?

**Islam.** It can read the seven and two. Then it has to stop at the x.

**Sammy.** Correct. Watch what our program does with the part that’s left.

## 1:21–2:14 · Read the unconverted part

*Show @image1. The conversion stops at the letter x. The program reports the unread text.*

![PowerShell shows .\decimal.exe 72x and the output Unread text: x.](../../../assets/illustrations/c-arguments/decimal-second.png)

*Stop at the end of the numeric part. Leave the first unconsumed character visible.*

**Islam.** It says unread text, x. So getting seventy-two back from the function wouldn’t prove I’d entered a complete number.

**Sammy.** Exactly. If the function hasn’t read any digits, the end position is still at the beginning. If the number is too large or too small for a long integer, the function can report a range error. We check that as well.

**Islam.** And the last check looks for the null character at the end?

**Sammy.** Yes. Now compare that with typing just the letter x. Did we leave something after a number, or did we fail to read a number at all?

[Work through the example](../../../start/visitor-snapshot-c/04-desk-summary.md) · [Previous episode](871-desk-number.md) · [Next episode](873-desk-backup.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many more will fit?”


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# How many more will fit?

**Episode 872** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report the number of receipts, the total quantity and the number of free positions separately.

## 0:00–0:26 · A question at the counter

*Islam (@image3) sets a box of blank badges beside Sammy (@image2) at the Umicom desk.*

**Islam.** Have you got room for one more?

**Sammy.** One more what?

**Islam.** One more visitor. She’d like two badges.

**Sammy.** Ah. If you’d asked me for one more badge on an existing order, I’d have given you a different answer.

## 0:26–1:13 · Three bits of paper

*Put @image1 on the projector. Give Islam one slip for each existing order.*

![Two orders account for four badges and leave one place for another order.](../../../assets/illustrations/visitor-snapshot/desk-summary-start.png)

**Sammy.** How many slips have you got there?

**Islam.** Two. One says one badge and the other says three.

**Sammy.** So how many badges do you need to put in the envelopes?

**Islam.** Four.

**Sammy.** And how many spaces have we left in the book?

**Islam.** We started with three and used two. One space.

**Sammy.** Good. Can that visitor have her two badges on one order?

**Islam.** Yes, they’ll both go on the same line.

## 1:13–1:40 · Compare the totals

*Show @image1 and point to each label as Islam reads it.*

![Two orders, four badges and one free row.](../../../assets/illustrations/visitor-snapshot/desk-summary-result.png)

**Islam.** Orders, two. Badges, four. Free rows, one. I can see now why you wouldn’t just put a big four on the screen.

**Sammy.** Somebody would have to ask you what it meant.

## 1:40–2:04 · A prediction to keep

*Islam writes three numbers on the back of a slip.*

**Islam.** If we take this next order, I’m expecting three orders, six badges and no free rows.

**Sammy.** Keep that slip. Once we’ve saved the new file we’ll come back and see how you got on.

[Work through the example](../../../start/visitor-snapshot-c/04-desk-summary.md) · [Previous episode](871-desk-number.md) · [Next episode](873-desk-backup.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** Yes. That tells us there’s no extra text after the number. Try the letter x on its own and compare the two messages. Which check stopped the program this time?
-->
