<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/798-five-neighbours.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 798 · Can a passing first case hide a bug?

[Step 2 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/02-five-neighbours.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can a passing first case hide a bug?”

**Sammy** “An early match never exercises the end of the loop. A final match must reach the last index.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int first = contains(a, n, 20);
    int last = contains(a, n, 50);
    int absent = contains(a, n, 33);
~~~

**Adam** “How can the command still find the first number if I’ve broken the loop?”

**Sammy** “The shorter loop still visits the start. Only a value that needs the omitted position exposes this mistake. Read all three results before deciding which condition needs repair.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the loop condition to i + 1 \< n. Run all three checks.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Adam** “The last element is missed. The printed flags are 1, 0, 0.”

*Next question on @image1 · Which iteration is missing?*

*Leave the [written exercise](../../../start/visitor-repair-c/02-five-neighbours.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/02-five-neighbours.md) · [Previous episode](797-five-refused.md) · [Next episode](799-trace-five.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can six badges pass the test?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can six badges pass the test?

**Episode 798** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate a boundary mistake by checking the request just below and just above five.

## 0:00–0:28 · Another visitor

*Adam (@image4) joins Sammy (@image2) at the Umicom office reception desk.*

**Adam.** Hey Sammy, I can see what’s wrong with that test. It’s letting six people in and turning five away.

**Sammy.** Now that would be interesting. Show me where you saw it letting six people in.

**Adam.** Right there. Next to six it says PASS.

## 0:28–1:09 · Three predictions

*Bring up the three requests on @image1. Let Adam read each one.*

![We expect four and five to be accepted and six to be refused.](../../../assets/illustrations/visitor-repair/five-neighbours-start.png)

**Sammy.** Just before we look at that, how many badges can we print on one request?

**Adam.** Up to five. Four should be fine. Five should be fine. Six is too many.

**Sammy.** So for six you’d like the program to refuse. We’ve given that answer a number. Zero means refuse and one means accept.

**Adam.** Then I’m looking for two ones and a zero.

## 1:09–1:44 · Read across

*Switch @image1 to the three lines in PowerShell. Trace the last row from left to right.*

![Four passes. Five returns zero instead of one. Six passes because it is correctly refused.](../../../assets/illustrations/visitor-repair/five-neighbours-result.png)

**Sammy.** With six badges, what did you expect?

**Adam.** Zero. And I got zero. Oh, I see. PASS means I got the answer I asked for.

**Sammy.** Exactly. Now go up one line.

**Adam.** Five. I expected one. The program gave me zero. That’s the only row where the numbers are different.

## 1:44–2:07 · Keep the good results

*Sammy lays the four and six slips either side of the five.*

**Sammy.** Hang on to all three slips. When we’ve corrected five, I still want four accepted and six refused.

**Adam.** I’m going to read the whole line this time.

[Work through the example](../../../start/visitor-repair-c/02-five-neighbours.md) · [Previous episode](797-five-refused.md) · [Next episode](799-trace-five.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first and absent cases cannot reveal that particular skipped match. The last case can.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/02-five-neighbours.md) on screen.*

**Sammy** “Here’s a question for the next step. Which iteration is missing?”
-->
