<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/724-ask-reference.md

PURPOSE:
Demonstrate rank_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 724 · Can I recover the original sequence?

[Step 8 · Keep the original index when sorting](../../../start/visitor-reference-c/08-ask-reference.md) · [Program and commands](../../../start/visitor-reference-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/rank_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can I recover the original sequence?”

**Sammy** “The loop visits the sorted rows. The saved index still identifies a position in the original sequence.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/rank_scores/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < count; ++i)
        printf("%d came from %d\n", rows[i].score, rows[i].index);
    return 0;
~~~

**Adam** “Can I put each value back without sorting a second time?”

**Sammy** “Use the saved index as the destination in a separate array. Each original position occurs once in this example. Check all three destinations before reading back the sequence.”

## 1:00–1:40 · Work through the example

**Sammy** “Place each printed score in an empty three-cell array using the printed index. Use the original data.”

*On @image1, keep each score beside its original index when moving the rows. Show the saved index and the current position in different columns.*

## 1:40–2:10 · Check the answer

**Adam** “Positions 0, 1 and 2 recover 72, 73 and 33.”

**Sammy** “If the indices appear as 0, 1, 2, check whether you printed the loop counter.”

*Leave the [written exercise](../../../start/visitor-reference-c/08-ask-reference.md) on screen.*

[Work through the example](../../../start/visitor-reference-c/08-ask-reference.md) · [Previous episode](723-check-register.md) · [Next episode](725-read-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the desk ask for my reference again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the desk ask for my reference again?

**Episode 724** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a complete keyboard answer and distinguish an absent entry from a malformed one.

## 0:00–0:31 · A shortcut

*Islam (@image3) at the Umicom office keyboard reads a slip to Sammy (@image2).*

**Islam.** It's one hundred and thirty-seven. I'll just type R, dash, one three seven.

**Sammy.** Go on. Let's see what happens.

**Islam.** It wants four digits. Sammy, there's a zero in front. You know what I mean.

**Sammy.** I do. How would the computer know which digit you left out?

## 0:31–1:00 · Read the whole line

*Zoom to @image1. Trace the reference from the keyboard through the checks.*

![First check the list, then read one line and check the reference. Show the order only after a unique match.](../../../assets/illustrations/visitor-reference/ask-reference-start.png)

**Islam.** I might have missed the last digit instead.

**Sammy.** Exactly. We read up to the end of the line. If you type something extra, we don't quietly take the first few characters and open somebody's order.

**Islam.** So I'll type it exactly as it's printed.

## 1:00–1:34 · Compare the replies

*Switch @image1 to the PowerShell example. Show the complete number and then the short one.*

![R-0137 opens the three-copy request. R-137 produces a format reminder and a new prompt.](../../../assets/illustrations/visitor-reference/ask-reference-result.png)

**Sammy.** There's our order. Sam Lee. Three copies. Below it you can see why it asked you again earlier.

**Islam.** Let me try four nines. That's four digits.

**Sammy.** Good idea. What does it say?

**Islam.** No request with that reference.

**Sammy.** That's a different answer. The number was written properly. It just isn't on this list.

## 1:34–2:07 · Finish at the prompt

*Islam leaves the line empty and presses Enter.*

**Islam.** I'm finished. Do I need to type anything?

**Sammy.** Just press Enter on an empty line. There you are. You're back in PowerShell.

**Islam.** Next time I'll read the zero out loud too. Now, can we do this with the requests we saved yesterday?

[Work through the example](../../../start/visitor-reference-c/08-ask-reference.md) · [Previous episode](723-check-register.md) · [Opening series](index.md)

[Next episode · How do I read yesterday’s requests?](725-read-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the bottom row from left to right. It should be 2, 0, 1.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-reference-c/08-ask-reference.md) on screen.*
-->
