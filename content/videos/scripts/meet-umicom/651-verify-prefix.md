<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/651-verify-prefix.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 651 · What if every value is smaller?

[Step 7 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/07-verify-prefix.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what if every value is smaller?”

**Sammy** “The insertion position can be one past the last element.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Position: %zu\n", lo);
    if (lo < n && a[lo] == key) puts("Present");
    return 0;
~~~

**Islam** “Why put the length check on the left of the two conditions?”

**Sammy** “When the returned position equals the length there’s no element to inspect. The first comparison fails, so C skips the array access on the right.”

## 1:00–1:40 · Work through the example

**Sammy** “Try 100.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Islam** “The position is 4. The guard prevents an out-of-range read.”

*Next question on @image1 · What if the key comes before every value?*

*Leave the [written exercise](../../../start/visitor-prefix-c/07-verify-prefix.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/07-verify-prefix.md) · [Previous episode](650-prefix-tickets.md) · [Next episode](652-ask-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How could two correct counts hide a mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How could two correct counts hide a mistake?

**Episode 651** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare an indexed range with a direct scan and check each original position once.

## 0:00–0:33 · A second look at the tickets

*Islam (@image3) hands Sammy (@image2) two slips face down.*

**Islam.** Sammy, you asked me for two requests for Alina. Count them.

**Sammy.** One, two. Can I turn them over?

**Islam.** Go on.

**Sammy.** Ticket three. And ticket three again. Have you put the same request through twice?

**Islam.** I wanted to see whether you’d notice. The program you showed us yesterday said two as well.

## 0:33–1:09 · Look for the missing person

*Zoom to @image1. Compare the second line of the two reports.*

![The expected report marks tickets three and four. A faulty report repeats ticket three and misses ticket four.](../../../assets/illustrations/visitor-prefix/verify-prefix-start.png)

**Sammy.** That’s a very good example. A count would say everything’s fine. Who’s missing from the second report?

**Islam.** The person with ticket four.

**Sammy.** Let’s put a small mark beside each original request when we find it. What do we do if we get to a ticket with a mark already beside it?

**Islam.** Stop and tell somebody. We’ve seen it before.

## 1:09–1:36 · Check ten questions

*Switch @image1 to the expected PowerShell result. Leave the count visible.*

![The expected PowerShell transcript reports agreement in all ten practice cases.](../../../assets/illustrations/visitor-prefix/verify-prefix-result.png)

**Sammy.** Now we’ll ask ten questions. For each one we’ll check those marks against a simple search that reads every request.

**Islam.** Even the one with no letters?

**Sammy.** Especially that one. We decided we wouldn’t list anybody until we had something to look for.

## 1:36–2:09 · Deliberately repeat a position

*Islam points to the second position in the practice index.*

**Islam.** Can we give the program the same problem I gave you?

**Sammy.** Yes. In a separate copy let the first two positions point at the same request. Keep the spelling as it is. Compile it again. Look at the line for the capital A and see whether the check catches your missing ticket this time.

[Work through the example](../../../start/visitor-prefix-c/07-verify-prefix.md) · [Previous episode](650-prefix-tickets.md) · [Next episode](652-ask-prefix.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Circle both copies of 72. Point to the first one and compare it with the middle element of the four-element array.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/07-verify-prefix.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the key comes before every value?”
-->
