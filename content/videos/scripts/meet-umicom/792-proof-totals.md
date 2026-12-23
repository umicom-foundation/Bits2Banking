<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/792-proof-totals.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 792 · Why count each value?

[Step 4 · Check a sorted result](../../../start/visitor-verify-c/04-proof-totals.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why count each value?”

**Sammy** “A membership test asks whether a number occurs at least once. Frequency also tells us how often.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static size_t frequency(const int a[], size_t n, int value)
{
~~~

**Islam** “Why can’t I just check whether each number is present?”

**Sammy** “Presence answers yes even if a number appears too often. Count its occurrences in both arrays. Compare those counts to detect a missing or duplicated copy.”

## 1:00–1:40 · Work through the example

**Sammy** “Using the duplicate output, count the ones on each side.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Islam** “There is one in the input and two in the output.”

*Next question on @image1 · Could an extra value go unnoticed?*

*Leave the [written exercise](../../../start/visitor-verify-c/04-proof-totals.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/04-proof-totals.md) · [Previous episode](791-proof-spelling.md) · [Next episode](793-proof-extra.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can six badges be the wrong answer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can six badges be the wrong answer?

**Episode 792** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare each predicted quantity with the matching record even when the totals agree.

## 0:00–0:30 · Ready for the printer

*In the Umicom office, Sammy (@image2) picks up a printout as Islam (@image3) reaches for the original slips.*

**Sammy.** Six badges. That's what we agreed, isn't it?

**Islam.** Yes, Sammy. How many are you giving the visitor with this reference?

**Sammy.** Three.

**Islam.** He only ordered one. Who's going to tell the other Sam we've only got one for him?

**Sammy.** Ah. Give me the two sheets.

## 0:30–1:06 · Cover the totals

*Zoom to @image1. Islam covers both totals and reads down the columns.*

![R-0042 has three instead of one and R-0137 has one instead of three. Each column totals six.](../../../assets/illustrations/visitor-verify/proof-totals-start.png)

**Islam.** One, two, three on the left. Three, two, one on the right.

**Sammy.** So you could add those figures as many times as you like and still get six.

**Islam.** I want you to check the number beside each reference.

**Sammy.** Let's give that job to the computer. You keep the paper slips.

## 1:06–1:36 · Look for two disagreements

*Switch @image1 to PowerShell. Follow the first and last references.*

![Each file totals six. Only swapped.txt has two individual quantity differences.](../../../assets/illustrations/visitor-verify/proof-totals-result.png)

**Sammy.** Here's the original file. Six and no problems. Here's the other one.

**Islam.** Six again. But now it's telling you exactly which two orders are wrong.

**Sammy.** And Dana?

**Islam.** She still gets two. We haven't changed anything on her slip.

## 1:36–2:09 · Which question?

*Sammy draws a line between the two piles.*

**Sammy.** If I'm ordering blank badges, how many do I need?

**Islam.** Six. If you're about to put them into envelopes, I'd like you to read the references first, please.

**Sammy.** Fair enough. I'll give you the slips. Call the numbers out and I'll check the envelopes with you.

[Work through the example](../../../start/visitor-verify-c/04-proof-totals.md) · [Previous episode](791-proof-spelling.md) · [Next episode](793-proof-extra.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Put a tick beside each adjacent pair that is in order. Then match every occurrence in the original sequence with one in the result.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/04-proof-totals.md) on screen.*

**Sammy** “Here’s a question for the next step. Could an extra value go unnoticed?”
-->
