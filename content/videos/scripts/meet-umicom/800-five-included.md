<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/800-five-included.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 800 · How do we see the search path?

[Step 4 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/04-five-included.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do we see the search path?”

**Sammy** “A trace just before the comparison shows which indices are actually read.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
    }
~~~

**Islam** “Should I print the index before or after checking for a match?”

**Sammy** “Print it first. A successful comparison returns immediately. Printing afterwards would leave the successful visit out of your trace and make it look as though the search skipped it.”

## 1:00–1:40 · Work through the example

**Sammy** “With the shortened loop insert printf("%zu ", i) before the comparison. Look for index 6.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Islam** “The trace stops no later than index 5. Restore the original loop and remove the trace from your copy.”

*Next question on @image1 · What makes an early exit correct?*

*Leave the [written exercise](../../../start/visitor-repair-c/04-five-included.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/04-five-included.md) · [Previous episode](799-trace-five.md) · [Next episode](801-limits-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should stay the same when I fix the test?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should stay the same when I fix the test?

**Episode 800** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Include the upper limit without changing the predicted answer or the test input.

## 0:00–0:27 · A quick way to get a pass

*At the Umicom office Islam (@image3) offers Sammy (@image2) a slip with the number four.*

**Islam.** I’ve sorted out your problem, Sammy. I asked for four and it passed.

**Sammy.** Wonderful. Which one of our five visitors would you like to explain that to?

**Islam.** Fair enough. Five it is. So what are you going to change?

## 0:27–1:09 · One extra mark

*Zoom in on the two return lines on @image1. Point just under the highlighted less-than sign.*

![The original return is inside a disabled block. The active return includes five.](../../../assets/illustrations/visitor-repair/five-included-start.png)

**Sammy.** Read the highlighted part for me, please.

**Islam.** Copies less than or equal to five. You’ve added the equals sign. But I can still see the old line above it.

**Sammy.** Yes. The part between the hash if zero and the matching endif is left out when we compile. I’ve kept that first attempt so you can compare them.

**Islam.** The expected answer still says accept.

## 1:09–1:42 · Ask again

*Change @image1 to PowerShell. Hold on the output before showing the exit status.*

![Expected accept and actual accept now agree. The check returns zero.](../../../assets/illustrations/visitor-repair/five-included-result.png)

**Sammy.** We’ve built this copy. Now let’s ask for the same five badges again.

**Islam.** Expected accept. Actual accept. PASS. And the last exit code is zero. I thought accept was one?

**Sammy.** It is. The one answers your request. The zero tells PowerShell the check finished successfully.

## 1:42–2:02 · Take the next request

*Islam picks up the sixth badge.*

**Islam.** Right. Suppose I tell you I’m bringing a colleague as well?

**Sammy.** Well, let’s find out whether our limit still works.

[Work through the example](../../../start/visitor-repair-c/04-five-included.md) · [Previous episode](799-trace-five.md) · [Next episode](801-limits-again.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Place a mark above index 6. The last element is 50. Consider what happens if the loop stops just before it reaches that mark.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/04-five-included.md) on screen.*

**Sammy** “Here’s a question for the next step. What makes an early exit correct?”
-->
