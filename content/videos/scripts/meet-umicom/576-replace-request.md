<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/576-replace-request.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 576 · How do we count records?

[Step 4 · Store scores in an array of structures](../../../start/visitor-rows-c/04-replace-request.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do we count records?”

**Sammy** “Each array element has the size of one complete structure.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    struct score a[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t n = sizeof a / sizeof a[0];
    struct score saved = a[1];
~~~

**Islam** “What units are we dividing here?”

**Sammy** “The top gives the size in bytes of the entire array. The bottom gives the size of one complete record, including any padding. The quotient counts records. This works here because we have the array itself.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the elements and compare with n.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Islam** “The result is three structures, each with two fields.”

*Next question on @image1 · Does a saved structure change later?*

*Leave the [written exercise](../../../start/visitor-rows-c/04-replace-request.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/04-replace-request.md) · [Previous episode](575-badge-fields.md) · [Next episode](577-two-requests.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I change my name and keep my old badge if I make a mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I change my name and keep my old badge if I make a mistake?

**Episode 576** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a temporary request so an incomplete edit leaves both original fields intact.

## 0:00–0:36 · A correction at the desk

*Islam (@image3) stands next to Sammy (@image2) and points to the handwritten badge.*

**Islam.** Sammy, can you put my surname on there as well please? And I need three copies now.

**Sammy.** Certainly. Go ahead and type the name as you'd like it to appear.

**Islam.** Islam Ali. Oh, I've typed an x after the three. Can I have my old one back?

**Sammy.** We should still have it. Let me show you why.

## 0:36–1:17 · Write a draft

*Show @image1. Keep the original and the draft visible together. Islam points at 3x.*

![With 3x in the second field the draft is rejected. The original request stays Islam with two copies.](../../../assets/illustrations/visitor-rows/replace-request-start.png)

**Sammy.** Here's what we've already got. Islam, two copies. Here's what you just entered. Where would you put the new name while we're checking that quantity?

**Islam.** I'd write it on a separate piece of paper. Otherwise I'd have to rub it out again.

**Sammy.** That's what we've called the draft. It has room for both answers. Once we're happy with the two of them we can copy the whole request in one go.

## 1:17–1:47 · Read both fields

*Zoom to @image1. Put a finger under Islam at the bottom, then under 2.*

![The before and after rows both say Islam and 2.](../../../assets/illustrations/visitor-rows/replace-request-result.png)

**Islam.** It says check the quantity. Why are you looking at my name?

**Sammy.** Because that was the easy part to overlook. We could have kept the old number and put the new name against it by mistake.

**Islam.** I see. You want to make sure they both stayed the same.

## 1:47–2:08 · Give the correction another go

*Islam takes the keyboard. Sammy sets the two handwritten versions side by side.*

**Sammy.** Try it again. Same full name, just the digit three this time.

**Islam.** Islam Ali, three. That's exactly what I wanted.

**Sammy.** Good. Now we're ready to deal with two visitors together.

[Work through the example](../../../start/visitor-rows-c/04-replace-request.md) · [Previous episode](575-badge-fields.md) · [Next episode](577-two-requests.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write three rows with the number on the left and the score on the right. Circle the middle score. Keep a separate copy of the middle row before making the change.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/04-replace-request.md) on screen.*

**Sammy** “Here’s a question for the next step. Does a saved structure change later?”
-->
