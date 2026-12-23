<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/648-first-prefix.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 648 · How far left do we go?

[Step 4 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/04-first-prefix.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how far left do we go?”

**Sammy** “A second equal probe brings the boundary nearer the beginning.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < key) lo = mid + 1;
~~~

**Islam** “What if the second comparison is equal too?”

**Sammy** “Use the same rule again. Move the upper bound to the new middle. Each repetition shortens the interval and checks whether the group can begin further left.”

## 1:00–1:40 · Work through the example

**Sammy** “Use lo zero and hi two.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Islam** “Index 1 is equal and hi becomes 1.”

*Next question on @image1 · What eliminates a smaller value?*

*Leave the [written exercise](../../../start/visitor-prefix-c/04-first-prefix.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/04-first-prefix.md) · [Previous episode](647-scan-prefix.md) · [Next episode](649-end-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I found Alison. Why are we going backwards?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I found Alison. Why are we going backwards?

**Episode 648** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the left edge of a group in an ordered list using a bounded comparison.

## 0:00–0:35 · The directory opens in the middle

*Sammy (@image2) opens the ordered list. Sara (@image5) has a slip with Ali written on it.*

**Sara.** Hey Sammy, stop there. Alison starts with those letters. We’ve found somebody already.

**Sammy.** Yes, we have. I’d like you to give me everybody whose name starts that way. Where would you start reading?

**Sara.** I was going to start with Alison and work my way down.

**Sammy.** Have a look just above Alison. Who would you leave out?

## 0:35–1:12 · Look for the beginning of the group

*Zoom to @image1. Follow the three rows from the top. Keep the numbers in view.*

![The search checks Alison at three, Ali Hassan at one and Adam at zero. The first possible match is at one.](../../../assets/illustrations/visitor-prefix/first-prefix-start.png)

**Sara.** Alina Noor. Oh, and Ali Hassan as well.

**Sammy.** So let’s keep Alison’s position as a possible answer and check the names before her. What’s in the middle of those three?

**Sara.** Ali Hassan. That fits as well.

**Sammy.** Write down his position. Now we only have Adam left to check.

**Sara.** Adam comes before Ali. So I want the one just after Adam.

## 1:12–1:38 · The last comparison

*Switch @image1 to PowerShell. Pause beside Adam, then point to the last line.*

![The program compares indices three, one and zero. The final position is one and its name is Ali Hassan.](../../../assets/illustrations/visitor-prefix/first-prefix-result.png)

**Sara.** I’d have been confused if I’d only seen the terminal. The last person it checks is Adam, but the answer’s Ali Hassan.

**Sammy.** We were looking for the place the group begins. Adam told us how far back we had to go.

## 1:38–2:04 · Keep the first position

*Sara writes a small 1 under the question.*

**Sara.** So I can start at one and read down until the beginning changes.

**Sammy.** You can. Keep that one on your paper. I’ll show you another way of finding where to stop, and then we’ll check you got the same answer.

[Work through the example](../../../start/visitor-prefix-c/04-first-prefix.md) · [Previous episode](647-scan-prefix.md) · [Next episode](649-end-prefix.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Circle both copies of 72. Point to the first one and compare it with the middle element of the four-element array.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/04-first-prefix.md) on screen.*

**Sammy** “Here’s a question for the next step. What eliminates a smaller value?”
-->
