<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/697-allowed-ticket.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 697 · Why is the first result numbered one?

[Step 5 · Find every occurrence of a character](../../../start/visitor-choice-c/05-allowed-ticket.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why is the first result numbered one?”

**Sammy** “The result list is numbered for a reader. The array starts at zero. Adding one when printing the result number leaves the stored position unchanged.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t j = 0; j < count; ++j) {
        printf("%zu -> %zu\n", j + 1, positions[j]);
    }
~~~

**Adam** “Which of those two numbers do I use to look back into the text?”

**Sammy** “The number on the left lets you choose a result starting at one. The number on the right is the position in the original text, counted from zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Read the line 2 -\> 3 in both directions. Find the array entry that produced it.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Adam** “The second result comes from positions[1]. It contains 3, the index in the original text.”

*Next question on @image1 · How do I select the last match?*

*Leave the [written exercise](../../../start/visitor-choice-c/05-allowed-ticket.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/05-allowed-ticket.md) · [Previous episode](696-digit-ticket.md) · [Next episode](698-same-details.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can’t I open ticket four?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can’t I open ticket four?

**Episode 697** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reject an existing ticket whose name does not match the question.

## 0:00–0:33 · The ticket is genuine

*Sara (@image5) puts ticket four next to the office keyboard. Islam (@image3) and Sammy (@image2) look at the results.*

**Sara.** There’s nothing wrong with this number. I’ve checked. It’s a four, and we’ve got six people on the list. Why won’t your program let me open it?

**Sammy.** Read me the name we’re looking for.

**Sara.** Sam Lee.

**Sammy.** Now turn the slip over.

**Sara.** Dana. Ah. It’s a good job you asked.

## 0:33–1:02 · Three different questions

*Zoom to @image1. Sara points at the first two boxes in turn.*

![Four is written correctly and is in range, but the name on the ticket is Dana.](../../../assets/illustrations/visitor-choice/allowed-ticket-start.png)

**Sammy.** Did you write the number the way we printed it?

**Sara.** Yes.

**Sammy.** Is there a fourth request?

**Sara.** Yes. But when I go to that request the name doesn’t match.

**Islam.** If we’d just checked the first two things, we’d be looking at Dana’s order.

## 1:02–1:36 · Compare the replies

*Switch @image1 to the four answers. Sammy pauses at the final line.*

![05 has a leading zero, 7 is outside the list and 4 belongs to another name. Ticket 5 opens row 4.](../../../assets/illustrations/visitor-choice/allowed-ticket-result.png)

**Islam.** Five’s been accepted. But why does it say open row four? I thought we’d just ruled out four.

**Sammy.** Different question. Which position does the array start at?

**Sara.** Zero. So row four holds ticket five.

**Sammy.** Exactly. That row is the answer the function gives the rest of the program after all three checks.

## 1:36–2:05 · An almost identical name

*Sara picks up the third slip.*

**Sara.** Let me try ticket three. That’s Sami Lee, with an extra i.

**Sammy.** Good choice. Write down what you think the message should say. Then try it. If the program opens that row, which check needs another look?

[Work through the example](../../../start/visitor-choice-c/05-allowed-ticket.md) · [Previous episode](696-digit-ticket.md) · [Next episode](698-same-details.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The second match is at character index 3. The last is at index 10.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/05-allowed-ticket.md) on screen.*

**Sammy** “Here’s a question for the next step. How do I select the last match?”
-->
