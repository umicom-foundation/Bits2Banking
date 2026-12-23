<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/804-limits-sweep.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 804 · Why negate the last flag?

[Step 8 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/08-limits-sweep.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why negate the last flag?”

**Sammy** “An absent key should produce zero. Negating that result makes a correct absence contribute true to the combined check.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("First %d, last %d, absent %d\n", first, last, absent);
    return first && last && !absent ? 0 : 1;
}
~~~

**Adam** “If the search correctly reports a match, why could a check fail?”

**Sammy** “We chose the last key because we expected it to be absent. The flag records what the search found. The exclamation mark turns that result into the condition expected by the test.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the program. Try 10 in place of 33 in the final call.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Adam** “The absent flag becomes one. The process returns failure because 10 is present.”

**Sammy** “If an edit appears to do nothing, check for a compile error before running the executable again.”

*Leave the [written exercise](../../../start/visitor-repair-c/08-limits-sweep.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/08-limits-sweep.md) · [Previous episode](803-limits-named.md) · [Next episode](805-queue-count.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How much does zero failures tell us?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How much does zero failures tell us?

**Episode 804** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use an explicit answer sheet to check the small permitted set and nearby refusals.

## 0:00–0:25 · A very short report

*At the Umicom office, Adam (@image4) puts a note on Sammy’s (@image2) monitor.*

**Adam.** Morning, Sammy. Zero failures. How’s that for a report?

**Sammy.** Very nice. How many checks did you do?

**Adam.** You’re supposed to be pleased.

**Sammy.** I am. I’d be even happier if I knew you’d checked something.

## 0:25–1:06 · Read the answer sheet

*Fill @image1 with the two sets of quantities. Let Adam count them aloud.*

![Five allowed quantities are checked alongside negative one, zero and six.](../../../assets/illustrations/visitor-repair/limits-sweep-start.png)

**Adam.** One, two, three, four, five. That’s every quantity the notice allows.

**Sammy.** And what’s in the other column?

**Adam.** Minus one, zero and six. They should all be refused. That makes eight.

**Sammy.** Why did you put minus one in?

**Adam.** Somebody could pass a negative number to our function. It still takes an integer even if the form won’t let me type one.

## 1:06–1:41 · Read both lines

*Switch @image1 to PowerShell. Reveal the number checked before the failure count.*

![The report shows that eight quantities were checked and none failed.](../../../assets/illustrations/visitor-repair/limits-sweep-result.png)

**Sammy.** Now that’s a report I can use. Eight checked, zero failures. Have you tried every possible wrong number?

**Adam.** No. I’d be here a very long time. I’ve tried all five good ones and three bad ones.

**Sammy.** How could we show that these checks would still catch our original mistake?

## 1:41–2:05 · Bring back the first mistake

*Adam picks up the old source listing.*

**Adam.** Use our first version in a separate copy. I’d expect the request for five to fail again.

**Sammy.** Exactly. If it passes, we’ve got a very interesting question for tomorrow.

[Work through the example](../../../start/visitor-repair-c/08-limits-sweep.md) · [Previous episode](803-limits-named.md) · [Opening series](index.md)

[Next episode · Why is the printer making one extra badge?](805-queue-count.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first and absent cases cannot reveal that particular skipped match. The last case can.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/08-limits-sweep.md) on screen.*
-->
