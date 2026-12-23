<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/704-propose-count.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 704 · What does the pointer refer to?

[Step 4 · Change a copy without changing the array](../../../start/visitor-amend-c/04-propose-count.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does the pointer refer to?”

**Sammy** “The address operator selects the first integer in copy. The pointer gives that same integer another way to be reached. It does not allocate another score.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    struct Scores copy = original;
    int *first = &copy.value[0];
~~~

**Islam** “Does first hold the score or the address?”

**Sammy** “Start with the array member of the copy. The subscript selects one integer. The ampersand takes its address. That’s the value held in the pointer.”

## 1:00–1:40 · Work through the example

**Sammy** “Follow the expression after the equals sign from copy to value and then to cell zero. Mark that cell with an arrow.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Islam** “Both \*first and copy.value[0] refer to the same place. Neither refers to original.value[0].”

*Next question on @image1 · Which score changes first?*

*Leave the [written exercise](../../../start/visitor-amend-c/04-propose-count.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/04-propose-count.md) · [Previous episode](703-equal-total.md) · [Next episode](705-audit-change.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the order already says three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the order already says three?

**Episode 704** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Return distinct results for an unchanged quantity, a bad row and an invalid count.

## 0:00–0:40 · A caller checking an earlier request

*Islam (@image3) finishes a call at the office. Sammy (@image2) is looking at the order list.*

**Islam.** Sammy, can you check ticket five? Sam wants three badges.

**Sammy.** He’s already got three. Did he ask for another three?

**Islam.** No. He wanted to be sure we’d got the message from yesterday.

**Sammy.** Lovely. We can tell him we have. What should the program do with that answer?

**Islam.** I’d like it to tell me he’s already got three, so I can read it back to him.

## 0:40–1:14 · Three different replies

*Zoom to @image1. Islam points at the middle question.*

![Three would leave the order unchanged, six exceeds the limit, four is a valid change.](../../../assets/illustrations/visitor-amend/propose-count-start.png)

**Islam.** What about six?

**Sammy.** We can only print up to five on one request. So I’d ask you to check that number. And what would happen if he asks for four?

**Islam.** We could show him a draft.

**Sammy.** Exactly. Three questions about the very same order. Only one of them needs a new draft.

## 1:14–1:41 · Wait before looking at the draft

*Switch @image1 to the terminal. Sammy points at the last answer.*

![Three is unchanged, six is refused and four appears in a new draft.](../../../assets/illustrations/visitor-amend/propose-count-result.png)

**Sammy.** This function tells me what happened. In the program I read that answer before I try to show you what’s in the draft.

**Islam.** Because in the first two cases you haven’t prepared one.

**Sammy.** Exactly. We’ve still got the original, though.

## 1:41–2:10 · An impossible position

*Sammy writes six on the whiteboard.*

**Sammy.** I’ll use this six as a row number this time. Can we read it?

**Islam.** We have six requests, so the last row is five.

**Sammy.** Try it. See which question the function asks you to check first.

[Work through the example](../../../start/visitor-amend-c/04-propose-count.md) · [Previous episode](703-equal-total.md) · [Next episode](705-audit-change.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write the three scores twice in two rows. Draw an arrow to the first cell of the copy. Follow the two assignments in order.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/04-propose-count.md) on screen.*

**Sammy** “Here’s a question for the next step. Which score changes first?”
-->
