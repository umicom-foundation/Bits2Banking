<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/740-request-report.md

PURPOSE:
Demonstrate compare_arrays.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 740 · Can the difference be at the last element?

[Step 8 · Compare arrays element by element](../../../start/visitor-compare-c/08-request-report.md) · [Program and commands](../../../start/visitor-compare-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/compare_arrays/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can the difference be at the last element?”

**Sammy** “The bounds permit checking through index length minus one. The final increment happens only on a match.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/compare_arrays/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t n = sizeof b / sizeof b[0];
    compare(a, m, b, n);
    return 0;
~~~

**Adam** “How can I tell a difference at the end from a shorter row?”

**Sammy** “At a difference there are still two elements to read. At the end of a shared prefix one length has been reached. Look at both bounds before inspecting the final pair.”

## 1:00–1:40 · Work through the example

**Sammy** “Set b to 72, 73, 73 and restore the original call.”

*On @image1, line up the arrays by position. Mark the end of each row and stop at the first mismatch or exhausted input.*

## 1:40–2:10 · Check the answer

**Adam** “The first two positions match. Index 2 contains 33 and 73.”

**Sammy** “If the program reports equality, check whether it compares every position or just the totals.”

*Leave the [written exercise](../../../start/visitor-compare-c/08-request-report.md) on screen.*

[Work through the example](../../../start/visitor-compare-c/08-request-report.md) · [Previous episode](739-account-for-all.md) · [Next episode](741-note-three.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What would you leave for the next person at the desk?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What would you leave for the next person at the desk?

**Episode 740** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Produce a complete comparison of two validated registers with field-level details for each shared reference.

## 0:00–0:35 · Five minutes to closing

*Islam (@image3) puts a notebook beside Sammy (@image2) in the Umicom office.*

**Islam.** I'm taking over from you tomorrow. Do I have to read both lists to see what happened today?

**Sammy.** I hope not. What would you like me to leave you?

**Islam.** The number on each slip and what I need to check. If a name changed, give me both spellings.

**Sammy.** All right. Let's write it together.

## 0:35–1:07 · Work down one side

*Zoom to @image1. Follow the three morning references in order.*

![The first pass reports shared and earlier-only slips. The return pass adds the later-only slips once.](../../../assets/illustrations/visitor-compare/request-report-start.png)

**Sammy.** First request. Same number, different spelling. I'll put the old name on the left and the new one on the right.

**Islam.** Next is Dana. We couldn't find her number on the later list.

**Sammy.** Then Sam Lee's other request. Three copies became four. Have I finished?

**Islam.** No. Where's Nura?

## 1:07–1:39 · Read the four lines

*Switch @image1 to the finished report. Allow a pause for the viewer to read it.*

![R-0042 has a new spelling, R-0780 is earlier only, R-0137 has a new quantity and R-0801 is later only.](../../../assets/illustrations/visitor-compare/request-report-result.png)

**Sammy.** There she is. On the way back through the later list, we add any numbers we haven't covered.

**Islam.** I like that. I can put my finger straight on the line I need. What if the name and the quantity both changed?

**Sammy.** You'd see both changes beside the same reference.

## 1:39–2:03 · Put the report to use

*Islam picks up the original slips.*

**Islam.** I'll start with the spelling before I print anything.

**Sammy.** Good idea. Once a name's on a badge, it's a little late to ask how to spell it.

[Work through the example](../../../start/visitor-compare-c/08-request-report.md) · [Previous episode](739-account-for-all.md) · [Opening series](index.md)

[Next episode · Five altogether or five more?](741-note-three.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first pair is equal. The next pair is 73 and 33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-compare-c/08-request-report.md) on screen.*
-->
