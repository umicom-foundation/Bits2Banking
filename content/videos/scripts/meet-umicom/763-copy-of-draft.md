<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/763-copy-of-draft.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 763 · Which stream do we display?

[Step 7 · Copy a stream one byte at a time](../../../start/visitor-write-c/07-copy-of-draft.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which stream do we display?”

**Sammy** “The second call takes its input from the destination. The read position is reset first.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
             fseek(dst, 0L, SEEK_SET) == 0;
    if (ok) ok = copy(dst, stdout);
    if (fclose(src) != 0) ok = 0;
~~~

**Islam** “Why go back to the beginning a second time?”

**Sammy** “The first seek positions the original stream. After copying we need to read the destination from the beginning. That second read lets us see what actually arrived in the copy.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace HI! with BYE! in the source and trace both copy calls.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Islam** “The first call writes four bytes. The second sends those bytes to standard output.”

*Next question on @image1 · Why check both closes?*

*Leave the [written exercise](../../../start/visitor-write-c/07-copy-of-draft.md) on screen.*

[Work through the example](../../../start/visitor-write-c/07-copy-of-draft.md) · [Previous episode](762-copy-order.md) · [Next episode](764-checked-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which file has the five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which file has the five?

**Episode 763** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep the input file intact while writing a checked proposal to a separate path.

## 0:00–0:38 · Two open tabs

*Sara (@image5) brings Sammy (@image2) over to a screen in the Umicom office.*

**Sara.** Sammy, you watched me change that four to a five, didn't you?

**Sammy.** I did.

**Sara.** Well, it's back to four. I even closed the editor and opened it again.

**Sammy.** Before we change anything else, would you mind reading the name at the top of that tab?

**Sara.** Later, dot, t x t.

**Sammy.** Good. What other file appeared in your folder?

## 0:38–1:15 · Compare the names first

*Zoom to @image1. Keep the two file names visible above the quantities.*

![The input begins with Sam Lee and 4. The proposed file begins with the same reference and 5.](../../../assets/illustrations/visitor-write/copy-of-draft-start.png)

**Sara.** Proposed, dot, t x t. There's my five.

**Sammy.** Exactly. Which file did we say we'd keep just as we found it?

**Sara.** The later list. So that four is supposed to be there.

**Sammy.** Right. Now look at the reference on each side. Same number?

**Sara.** Yes. Same name as well. Just the quantity changed.

## 1:15–1:49 · Where did those numbers come from?

*Switch @image1 to the messages after the write.*

![The original quantity is four. The proposed quantity is five. The program reports that a copy was written.](../../../assets/illustrations/visitor-write/copy-of-draft-result.png)

**Sammy.** The program shows you the four and the five it had in memory. What did you do that the program hasn't done for itself yet?

**Sara.** I opened the files again and checked them.

**Sammy.** Exactly. Now I'd like you to read the other two requests on both pages.

## 1:49–2:10 · Check the neighbours

*Sara scrolls to the remaining entries.*

**Sara.** Nura still has two and Sam Li has one.

**Sammy.** Good. You found the change and checked what should have stayed the same.

[Work through the example](../../../start/visitor-write-c/07-copy-of-draft.md) · [Previous episode](762-copy-order.md) · [Next episode](764-checked-copy.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw two empty rows. As you trace each successful read, add the same byte to the second row. Stop before writing anything for EOF.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/07-copy-of-draft.md) on screen.*

**Sammy** “Here’s a question for the next step. Why check both closes?”
-->
