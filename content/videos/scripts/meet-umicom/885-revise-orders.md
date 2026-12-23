<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/885-revise-orders.md

PURPOSE:
Demonstrate the C example on screen. Compare integer division with floating-point division before assigning the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the fraction disappear?

**Episode 885** · Target 2:21 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare integer division with floating-point division before assigning the result.

## 0:00–0:33 · Check the calculation

*Sammy (@image2) puts the original program beside the new one. Sara (@image5) checks the sum.*

**Sara.** Sammy, I’ve got two answers for the same calculation. I thought I’d made a mistake adding the numbers.

**Sammy.** Let’s check. Seventy-two and seventy-three?

**Sara.** A hundred and forty-five. Add thirty-three and we’ve got a hundred and seventy-eight.

**Sammy.** We agree so far. Now divide by three. How many whole threes can you take out?

## 0:33–1:14 · A remainder of one

*Show @image1. Sara points to the remainder.*

![178 is three times 59 plus one. The mean is 59 and one third.](../../../assets/illustrations/c-average/scores-division-before.png)

**Sara.** Fifty-nine. There’s one left over.

**Sammy.** Good. Now look at the first division in the program. The sum is an integer. The three is an integer as well. C gives us the integer quotient.

**Sara.** But I’ve declared the answer as a double. I thought it could hold the fraction.

**Sammy.** It could. When does it get the answer?

## 1:14–1:50 · Compare the output

*Switch @image1 to PowerShell. Pause on the first result before revealing the second.*

![PowerShell displays 178, then 59.00 and 59.33.](../../../assets/illustrations/c-average/scores-division-after.png)

*Cover the result column. Reveal the two quotients only after comparing the operands.*

**Sara.** After the division. Oh, we’ve already lost the fraction.

**Sammy.** Exactly. Look at the second calculation. What did I change?

**Sara.** Three became three point zero.

**Sammy.** Right. Now the division itself uses floating point. We’ve asked for two decimal places on the screen. There’s your fifty-nine point three three.

## 1:50–2:21 · Return to the first program

*Point at the declaration of d in average.c.*

**Sammy.** Now go back to your first program. If I leave out the decimal point in that one, will we lose the fraction?

**Sara.** No. This time the sum is already a float.

**Sammy.** Yes. Find the type of the sum before you look at the answer. In the first program the sum was already floating point. In this one, both operands in that first division are integers.

[Work through the example](../../../start/visitor-revision-c/01-revise-orders.md) · [Previous episode](884-recover-close.md) · [Next episode](886-revise-draft.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Adam has got two receipts”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Adam has got two receipts

**Episode 885** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create two orders with identical names and quantities for a lookup by receipt number.

## 0:00–0:26 · Just a quick one

*In the Umicom office, Sammy (@image2) is about to leave his desk. Islam (@image3) comes in with a badge order.*

**Islam.** Sammy, before you go. Adam wants four badges instead of two. It’ll only take a second.

**Sammy.** All right, bring his order up for me.

**Islam.** I have. That’s why I’ve come to get you.

**Sammy.** Oh, what have I done now?

## 0:26–1:09 · Cover the numbers

*Show @image1. Adam (@image4) covers the order numbers with two fingers. Leave the names and quantities visible.*

![Orders 17 and 38 both name Adam and each asks for two badges.](../../../assets/illustrations/visitor-revision/revise-orders-start.png)

**Islam.** Which one would you change?

**Sammy.** The one for Adam, obviously.

**Adam.** They’re both for Adam.

**Sammy.** Well, which one was for two badges?

**Adam.** They both were. You’re going to have to stay a bit longer, Sammy.

**Sammy.** Fair enough. Let me ask you something. If you ordered the same thing twice, would you expect to get the same receipt number both times?

## 1:09–1:40 · Find the right visit

*Switch @image1 to the PowerShell window. Adam lifts his fingers. Islam reads the slip.*

![Saved original.txt. 17  Adam  2. 23  Ben  1. 38  Adam  2.](../../../assets/illustrations/visitor-revision/revise-orders-result.png)

**Adam.** No. I’d have a receipt for each visit.

**Islam.** And I’ve got the one he brought in this morning. It says thirty-eight.

**Sammy.** Lovely. Look at seventeen. Who’s that?

**Adam.** Adam.

**Sammy.** How many badges?

**Adam.** Two. And we leave that one alone.

## 1:40–2:03 · Keep the original

*Sammy puts a pencil beside the slip and sits down again.*

**Sammy.** Good. So what have we actually saved?

**Islam.** Both of his orders as they were.

**Sammy.** Exactly. Before we change anything, let’s show him what we’re going to do.

**Adam.** Shall I put the kettle on?

**Sammy.** Please.

[Work through the example](../../../start/visitor-revision-c/01-revise-orders.md) · [Previous episode](884-recover-close.md) · [Next episode](886-revise-draft.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** That’s the part I wanted you to see. Check the types on both sides of the division sign.
-->
