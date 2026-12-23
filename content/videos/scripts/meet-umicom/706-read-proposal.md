<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/706-read-proposal.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 706 · Where can I recover the old first value?

[Step 6 · Change a copy without changing the array](../../../start/visitor-amend-c/06-read-proposal.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, where can I recover the old first value?”

**Sammy** “The earlier assignment replaced the first score in the copy. Reading that cell now would give 73. The unchanged original still holds the 72 we need.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    *first = copy.value[1];
    copy.value[1] = original.value[0];
~~~

**Sara** “Why read from the original again?”

**Sammy** “The first element in the copy has already changed. Reading it now gives you the new value a second time. The corresponding element in the original still contains the value you need.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace original.value[0] on this line with copy.value[0] in a practice copy. Compare rows zero and one.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Sara** “Both become 73 in the edited copy. Restore the read from original to complete the exchange.”

*Next question on @image1 · Do equal totals prove the rows are equal?*

*Leave the [written exercise](../../../start/visitor-amend-c/06-read-proposal.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/06-read-proposal.md) · [Previous episode](705-audit-change.md) · [Next episode](707-authorise-change.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I need one more, do I enter one or four?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If I need one more, do I enter one or four?

**Episode 706** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Collect a ticket and a new quantity in separate complete answers.

## 0:00–0:40 · The question on the screen

*Adam (@image4) sits at the office terminal. Islam (@image3) and Sammy (@image2) are checking an order.*

**Islam.** The caller wants one more. Could you put that through for me, please?

**Adam.** Of course. I’m just about to type one.

**Sammy.** Before you do, read me the whole question.

**Adam.** Ticket five has three. New quantity? Ah, if I put one in there, I’ll be taking two badges away.

**Sammy.** It’s very easy to do. What would you like the order to say when we’re finished?

## 0:40–1:22 · Separate the two answers

*Zoom to @image1. Adam follows the questions in order.*

![Ticket five currently has three. Requesting one more means entering four as the new total.](../../../assets/illustrations/visitor-amend/read-proposal-start.png)

**Adam.** Four. First I type five because that’s the ticket on his slip. Then I enter four because that’s the new total.

**Islam.** Why have you left more space in the program for the first answer than the second one?

**Sammy.** We could have ticket ten. That takes two digits. A quantity is between one and five. One digit will do. In both cases we leave space for the end of the text.

## 1:22–1:46 · Wait for the preview

*Switch @image1 to PowerShell. Pause over the arrow.*

![The operator types five and four. The preview shows ticket five moving from three to four.](../../../assets/illustrations/visitor-amend/read-proposal-result.png)

**Adam.** Five is the ticket. Three is the old quantity. Four is the new one. Is that what you wanted?

**Islam.** Exactly. Can I still change my mind?

**Sammy.** Absolutely. This example only shows you a preview.

## 1:46–2:11 · Try a repeat

*Sammy points at the original order.*

**Sammy.** Run it again, this time asking for three. Will the program show another change?

**Adam.** It shouldn’t. We only tried four on a copy. His original order still says three.

[Work through the example](../../../start/visitor-amend-c/06-read-proposal.md) · [Previous episode](705-audit-change.md) · [Next episode](707-authorise-change.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the two leading values become identical, check which row supplies the second assignment.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/06-read-proposal.md) on screen.*

**Sammy** “Here’s a question for the next step. Do equal totals prove the rows are equal?”
-->
