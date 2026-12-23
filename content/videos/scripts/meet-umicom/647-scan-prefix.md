<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/647-scan-prefix.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 647 · Why continue after seeing an equal value?

[Step 3 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/03-scan-prefix.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why continue after seeing an equal value?”

**Sammy** “The midpoint is still a possible boundary. An earlier position might also qualify.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (a[mid] < key) lo = mid + 1;
        else hi = mid;
    }
~~~

**Sara** “How can we set the upper bound there without losing a possible answer?”

**Sammy** “That bound itself remains a possible final position. We still have to inspect earlier elements to see if any of them also meet the condition.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the first assignment to hi.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Sara** “The new upper bound is 2.”

*Next question on @image1 · How far left do we go?*

*Leave the [written exercise](../../../start/visitor-prefix-c/03-scan-prefix.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/03-scan-prefix.md) · [Previous episode](646-prefix-width.md) · [Next episode](648-first-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the first two names give us nothing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the first two names give us nothing?

**Episode 647** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Scan original ticket order and decide what to do when the search field has no letters.

## 0:00–0:34 · A search in arrival order

*Islam (@image3) slides four practice requests across to Sammy (@image2). They are still in the order they came in.*

**Islam.** Sammy, can you look up a visitor whose name starts with Ali? I haven’t had a chance to put these in order.

**Sammy.** That’s all right. You read the first three letters on each one. I’ll write down the tickets that match.

**Islam.** First one’s mine. I, s, l. That’s out. Second one’s Sara. That’s out as well.

## 0:34–1:07 · Look beyond the first two

*Zoom to @image1. Move the pointer down the highlighted letters.*

![In arrival order the first three bytes match Ali on tickets three and four only.](../../../assets/illustrations/visitor-prefix/scan-prefix-start.png)

**Sammy.** Could we stop there? We’ve already looked at half of them.

**Islam.** No. Look at number three. Alina Noor. And number four is Ali Hassan. You’d have missed both of them.

**Sammy.** Exactly. Now suppose I gave you the word Noor instead.

**Islam.** It’s there on ticket three, but that’s the wrong end of her name.

## 1:07–1:35 · A missing name and an empty question

*Switch @image1 to the terminal. Hold on the last two lines.*

![The scan finds tickets three and four. Noor has zero matches. Empty input asks for the beginning of a name.](../../../assets/illustrations/visitor-prefix/scan-prefix-result.png)

**Sammy.** We got zero for Noor. Why haven’t I printed zero again on that next line?

**Islam.** What did you ask for?

**Sammy.** Nothing. I gave it a string with no letters in it.

**Islam.** Then you’re still waiting for me to tell you what I want.

## 1:35–2:01 · One extra space

*Sammy writes Ali on a note and draws a small box after it.*

**Sammy.** Exactly. Now imagine there’s a space in this little box. Which ticket starts with those four characters?

**Islam.** Ali Hassan. Alina’s got an n there.

**Sammy.** Try it. It’s a useful way to spot a space you didn’t realise you’d typed.

[Work through the example](../../../start/visitor-prefix-c/03-scan-prefix.md) · [Previous episode](646-prefix-width.md) · [Next episode](648-first-prefix.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Returning immediately on equality can stop at the second copy.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/03-scan-prefix.md) on screen.*

**Sammy** “Here’s a question for the next step. How far left do we go?”
-->
