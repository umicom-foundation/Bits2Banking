<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/862-restore-heading.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 862 · Where are the first two values held?

[Step 2 · Validate complete lines before storing scores](../../../start/visitor-restore-c/02-restore-heading.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, where are the first two values held?”

**Sammy** “The function stores unconfirmed values in a local array. That array is separate from the caller’s storage.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int next[3];
    for (size_t i = 0; i < 3; ++i) {
~~~

**Adam** “Why can’t I see the first two valid scores in the final output?”

**Sammy** “They were written to a temporary array inside the function. The copy into the caller’s array starts only after the whole input passes. Follow the early return on the missing line.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace a short file through the loop. Mark the first two cells of next.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Adam** “They hold 72 and 73. The function returns before copying them out.”

*Next question on @image1 · Why reserve four bytes for two digits?*

*Leave the [written exercise](../../../start/visitor-restore-c/02-restore-heading.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/02-restore-heading.md) · [Previous episode](861-restore-empty.md) · [Next episode](863-restore-cut.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which part of the file is wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which part of the file is wrong?

**Episode 862** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate a layout version problem from a count that exceeds the capacity of the book.

## 0:00–0:34 · An unhelpful message

*Adam (@image4) shows Sammy (@image2) a note marked Cannot read this at the Umicom desk.*

**Adam.** I’m thinking of putting this message on screen when the program can’t open a book.

**Sammy.** All right, I’m the one sitting here with two different files. What would you like me to do about it?

**Adam.** Open them and see what’s wrong.

**Sammy.** Could the program give me a little more help than that?

## 0:34–1:21 · Find the first difference

*Zoom to @image1. Adam moves a pencil across the highlighted lines.*

![The left file fails on the version. The right file asks for four receipts in a three-entry book.](../../../assets/illustrations/visitor-restore/restore-heading-start.png)

**Adam.** On the left I’d tell you to look at the first line. It’s version two.

**Sammy.** Does that mean it’s a bad file?

**Adam.** Not necessarily. We only know how to read version one.

**Sammy.** Good. What about the other book?

**Adam.** We understand that one. But four orders won’t fit in the three spaces.

**Sammy.** Should I change the four to a three?

**Adam.** No. What would happen to the fourth visitor?

## 1:21–1:49 · Listen to the desk

*Show @image1. Read each diagnostic before looking at Jo’s row.*

![Two different messages explain the refusals. Both attempts leave one entry for Jo.](../../../assets/illustrations/visitor-restore/restore-heading-result.png)

**Sammy.** So now I know which question to ask. Do you have a copy in the layout I can read? Or have we got a bigger book?

**Adam.** And Jo’s still there while you ask.

## 1:49–2:06 · An amended note

*Adam turns the note over and writes two short messages.*

**Adam.** I think I’ll give you a different message for each one.

**Sammy.** Thank you. That’ll save both of us a phone call.

[Work through the example](../../../start/visitor-restore-c/02-restore-heading.md) · [Previous episode](861-restore-empty.md) · [Next episode](863-restore-cut.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “With complete input the three values move together. With an incomplete line the receiving row remains unchanged.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/02-restore-heading.md) on screen.*

**Sammy** “Here’s a question for the next step. Why reserve four bytes for two digits?”
-->
