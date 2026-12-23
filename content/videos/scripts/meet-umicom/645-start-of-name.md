<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/645-start-of-name.md

PURPOSE:
Demonstrate lower_bound.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 645 · What makes an equal range?

[Step 1 · Find the first value at least as large as a key](../../../start/visitor-prefix-c/01-start-of-name.md) · [Program and commands](../../../start/visitor-prefix-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/lower_bound/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what makes an equal range?”

**Sammy** “Circle both copies of 72. Point to the first one and compare it with the middle element of the four-element array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/lower_bound/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const int a[] = {33, 72, 72, 73};
    const int key = 72;
~~~

**Islam** “Do I need to scan the entire array to locate all the copies?”

**Sammy** “Sorting puts equal values side by side. Find where the group starts, then continue only while values still match and you remain inside the array.”

## 1:00–1:40 · Work through the example

**Sammy** “Mark the two positions holding 72.”

*On @image1, keep both equal entries visible. After each probe move one boundary and distinguish the final position from the test for equality.*

## 1:40–2:10 · Check the answer

**Islam** “They occupy indices 1 and 2.”

*Next question on @image1 · Is the first match we inspect the leftmost one?*

*Leave the [written exercise](../../../start/visitor-prefix-c/01-start-of-name.md) on screen.*

[Work through the example](../../../start/visitor-prefix-c/01-start-of-name.md) · [Previous episode](644-lookup-name.md) · [Next episode](646-prefix-width.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I typed Ali. Why did Alina disappear?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I typed Ali. Why did Alina disappear?

**Episode 645** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare an entire name, its first few bytes and a match anywhere using the same question.

## 0:00–0:40 · A question from the last search

*Adam (@image4) calls Sammy (@image2) back to the desk. Islam (@image3) is looking over Adam’s shoulder.*

**Adam.** Hey Sammy, when we looked for Ali last time the computer said there wasn’t a match. I was still typing Alina. Couldn’t it have given me a chance to finish?

**Islam.** If you’d asked me for Ali, I’d have put my hand up as well. It’s on the end of my name.

**Sammy.** Well, between the two of you, you’ve just given me three different questions. Come and have a look.

## 0:40–1:10 · Keep your finger on the first letter

*Zoom to @image1. Let Adam follow the highlighted letters with his finger.*

![Ali begins both Ali and Alina Noor. In Islam Ali the same letters start after the space. Al is too short.](../../../assets/illustrations/visitor-prefix/start-of-name-start.png)

**Sammy.** Is Ali the whole name on that first line?

**Adam.** Yes. On the second line it’s only the beginning.

**Sammy.** We call that beginning a prefix. Now, Islam, where are your three letters?

**Islam.** After the space. If you have to start on the left, you won’t find me.

## 1:10–1:34 · Read one line across

*Switch @image1 to the terminal. Hold the pointer under Islam Ali.*

![Only Ali matches exactly. Ali and Alina Noor start with Ali. Islam Ali also contains the letters.](../../../assets/illustrations/visitor-prefix/start-of-name-result.png)

**Sammy.** Read the three answers beside your name.

**Islam.** No, no, yes. It isn’t my whole name. I don’t start with Ali. But it’s in there.

**Adam.** So I want that middle column. I know how her name starts.

## 1:34–2:02 · One letter short

*Sammy points to the last line.*

**Sammy.** What about Al?

**Adam.** I’ve already typed three letters. There are only two on that line.

**Sammy.** Exactly. Let’s see how we tell C to compare just the three you typed. There’s an extra byte in the question that’s very easy to count by mistake.

[Work through the example](../../../start/visitor-prefix-c/01-start-of-name.md) · [Previous episode](644-lookup-name.md) · [Next episode](646-prefix-width.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Equal elements sit next to each other in a sorted sequence.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-prefix-c/01-start-of-name.md) on screen.*

**Sammy** “Here’s a question for the next step. Is the first match we inspect the leftmost one?”
-->
