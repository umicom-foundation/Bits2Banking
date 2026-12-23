<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/835-print-snapshot.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 835 · Does the second pass remember the first index?

[Step 7 · Pass a printing function as an argument](../../../start/visitor-printer-c/07-print-snapshot.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, does the second pass remember the first index?”

**Sammy** “Each call creates its own local loop variable. The second pass starts again at zero.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    visit(a, n, row);
    visit(a, n, field);
    putchar('\n');
~~~

**Islam** “Will the first value of the second pass have a comma?”

**Sammy** “Each call starts a new loop with its own local index. On the first iteration the index is zero again, regardless of how many elements the earlier call printed.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the first length. Call visit with field and a length of one.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Islam** “Only 72 appears on the final line, without a comma.”

*Next question on @image1 · Who finishes the line of fields?*

*Leave the [written exercise](../../../start/visitor-printer-c/07-print-snapshot.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/07-print-snapshot.md) · [Previous episode](834-print-decline.md) · [Next episode](836-print-retry.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can typing a new name change an earlier badge?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can typing a new name change an earlier badge?

**Episode 835** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give a queued request its own copy of a name before the input is reused.

## 0:00–0:30 · Two visitors

*At an Umicom office terminal Islam (@image3) types while Sammy (@image2) reads from a pad.*

**Islam.** Sam Lee. Three badges. That one’s gone through. Who’s next?

**Sammy.** Dana.

**Islam.** Hang on. Sam’s badges haven’t come out yet. If I type Dana over Sam Lee, how does the program remember the first name?

**Sammy.** That’s a very good question. Let’s see where we put it.

## 0:30–1:17 · Two places to write

*Zoom to the two columns on @image1. Keep the saved job visible.*

![The form changes to Dana while the saved job keeps Sam Lee and three copies.](../../../assets/illustrations/visitor-printer/print-snapshot-start.png)

**Sammy.** Suppose I tell you where to find the name on the form. You come back a minute later and read that same box. Who do you see?

**Islam.** Dana. You told me where to look but you never gave me a copy of the name.

**Sammy.** Exactly. So while Sam’s name is still there, our function makes a separate copy for the job. We give it room for the name and the byte that marks the end.

## 1:17–1:49 · Read both names

*Switch @image1 to PowerShell. Hold on the two names.*

![The form now says Dana. The saved job remains Sam Lee with three copies.](../../../assets/illustrations/visitor-printer/print-snapshot-result.png)

**Islam.** The form says Dana. The saved job says Sam Lee, three. Can I try a longer name for the next person?

**Sammy.** Certainly. Give it a name that fits the form. What should happen to Sam’s job?

**Islam.** Absolutely nothing. It’s got its own copy now.

## 1:49–2:08 · Make the comparison

*Islam puts the slip beside the second line.*

**Sammy.** There’s our check. We can change the form and compare the old job with the slip. No waiting for paper.

[Work through the example](../../../start/visitor-printer-c/07-print-snapshot.md) · [Previous episode](834-print-decline.md) · [Next episode](836-print-retry.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Read the first score, 72, twice. Follow the first call to row and the second to field. Mark where each one places a separator.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/07-print-snapshot.md) on screen.*

**Sammy** “Here’s a question for the next step. Who finishes the line of fields?”
-->
