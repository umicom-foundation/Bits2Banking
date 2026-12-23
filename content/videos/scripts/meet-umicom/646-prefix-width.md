<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/646-prefix-width.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 646 · Is the first match we inspect the leftmost one?

[Step 2 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/02-prefix-width.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, is the first match we inspect the leftmost one?”

**Sammy** “An ordinary binary search can stop at any equal value.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const int a[] = {33, 72, 72, 73};
    const int key = 72;
    size_t n = sizeof a / sizeof a[0];
~~~

**Adam** “Can we return as soon as we see seventy-two?”

**Sammy** “If we only needed any occurrence, yes. We want the first one. Look immediately to the left of the first position examined. That’s why the search has more work to do.”

## 1:00–1:40 · Work through the example

**Sammy** “Calculate the first probe for four elements.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Adam** “Index 2 is a match but has an equal predecessor.”

*Next question on @image1 · Why continue after seeing an equal value?*

*Leave the [written exercise](../../../start/visitor-prefix-c/02-prefix-width.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/02-prefix-width.md) · [Previous episode](645-start-of-name.md) · [Next episode](647-scan-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did three letters take up four bytes?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did three letters take up four bytes?

**Episode 646** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose the length of the typed prefix and explain why the end marker changes the result.

## 0:00–0:41 · A disagreement between two lines

*Sara (@image5) brings her notebook to Sammy (@image2) at the office desk.*

**Sara.** Sammy, can you check my program? You told me to count the letters in Ali. I’ve done it two ways. One says three and the other says four.

**Sammy.** Read me what you typed between the quotation marks.

**Sara.** Capital A, little l, little i. And before you ask, I haven’t put a space on the end.

**Sammy.** I believe you. Let’s have a look at what C put there for you.

## 0:41–1:18 · The byte after the i

*Zoom to @image1. Point to the fourth position in both columns.*

![The fourth byte of the question is zero. Alina has the letter n at that same position.](../../../assets/illustrations/visitor-prefix/prefix-width-start.png)

**Sammy.** Read those first three positions across. They agree. Now tell me what comes after the i on the right.

**Sara.** An n. On the left it says zero.

**Sammy.** Right. That’s a byte with the value zero. It tells C where your string finishes. You didn’t type a fourth character.

**Sara.** So when I ask how much room the array takes, it includes that byte?

## 1:18–1:43 · Try both lengths

*Switch @image1 to the comparison results in PowerShell.*

![PowerShell shows three text bytes and four array bytes. Comparing three gives a match and comparing four gives different.](../../../assets/illustrations/visitor-prefix/prefix-width-result.png)

**Sammy.** Exactly. What happens when we ask it to compare four bytes?

**Sara.** It compares that zero with the n. That’s why it says different.

**Sammy.** And for your suggestions, how many do we want?

**Sara.** Just the three I typed.

## 1:43–2:10 · A bigger array

*Sara writes 12 between the square brackets in the declaration.*

**Sara.** Suppose I leave room for twelve. Does that change the answer?

**Sammy.** It changes how much room you’ve set aside. Save it, compile again and see whether the length of your question has changed. Tell me which of those two numbers you’d use now.

[Work through the example](../../../start/visitor-prefix-c/02-prefix-width.md) · [Previous episode](645-start-of-name.md) · [Next episode](647-scan-prefix.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first occurrence is at position 1 even though we inspect position 2 first.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/02-prefix-width.md) on screen.*

**Sammy** “Here’s a question for the next step. Why continue after seeing an equal value?”
-->
