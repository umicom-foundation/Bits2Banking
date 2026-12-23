<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/705-audit-change.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 705 · Which score changes first?

[Step 5 · Change a copy without changing the array](../../../start/visitor-amend-c/05-audit-change.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, which score changes first?”

**Sammy** “The assignment reads the second score before writing to the first cell. No instruction has yet changed the second cell.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

    *first = copy.value[1];
    copy.value[1] = original.value[0];
~~~

**Adam** “Have the two numbers changed places yet?”

**Sammy** “Stop immediately after this assignment. Read both of the first two cells in the copy. One write has taken place. We still need the old first value to complete the exchange.”

## 1:00–1:40 · Work through the example

**Sammy** “Pause after the pointer assignment. Write the three values that would be visible in copy at that instant.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Adam** “The intermediate state is 73, 73, 33. The original still holds 72, 73, 33.”

*Next question on @image1 · Where can I recover the old first value?*

*Leave the [written exercise](../../../start/visitor-amend-c/05-audit-change.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/05-audit-change.md) · [Previous episode](704-propose-count.md) · [Next episode](706-read-proposal.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should stay exactly the same?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should stay exactly the same?

**Episode 705** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect incorrect saved values, altered names and a missing request.

## 0:00–0:33 · A missing name

*At the office desk Sammy (@image2) hands Adam (@image4) four versions of the same list. Sara (@image5) keeps the original.*

**Sammy.** I want you to pick the one I can give back to the caller.

**Adam.** I’m looking at ticket five on all four. They all say four badges. You’ve given me four good answers.

**Sara.** Count the names on that last sheet.

**Adam.** Just a minute. There’s somebody missing. I didn’t even notice.

## 0:33–1:12 · Make a list of promises

*Zoom to @image1. Sara points to each check on the screen.*

![Check the count first, then compare names and check each expected quantity.](../../../assets/illustrations/visitor-amend/audit-change-start.png)

**Sammy.** Let’s write down what we promised. Same number of requests. Same names in the same order. Four badges on ticket five. What about everybody else?

**Adam.** They should get exactly what they asked for the first time.

**Sammy.** Good. If you compare the saved file with itself, could you ever catch that missing name?

**Sara.** No. We need the original and the change we agreed to.

## 1:12–1:43 · Inspect the four answers

*Switch @image1 to the terminal.*

![Only the copy with the requested single change agrees. The other three need checking.](../../../assets/illustrations/visitor-amend/audit-change-result.png)

**Adam.** Only the first one agrees. On the second you gave the other Sam Lee an extra badge as well. On the third somebody’s name starts with a Z.

**Sammy.** Notice how I start again with a fresh copy each time. I’d like to know which mistake we actually spotted.

## 1:43–2:12 · A different mistake

*Sara points back to the original.*

**Sara.** What if somebody sends us the original without making any change at all?

**Sammy.** Excellent question. Put the three back in the trial copy. See whether the program notices that we never gave Sam his fourth badge.

[Work through the example](../../../start/visitor-amend-c/05-audit-change.md) · [Previous episode](704-propose-count.md) · [Next episode](706-read-proposal.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The copy changes from 72, 73, 33 to 73, 72, 33. The original stays in order.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/05-audit-change.md) on screen.*

**Sammy** “Here’s a question for the next step. Where can I recover the old first value?”
-->
