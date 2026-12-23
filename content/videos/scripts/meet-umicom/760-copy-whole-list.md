<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/760-copy-whole-list.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 760 · Why store a byte in an int?

[Step 4 · Copy a stream one byte at a time](../../../start/visitor-write-c/04-copy-whole-list.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why store a byte in an int?”

**Sammy** “The input function returns an unsigned byte converted to int or the special EOF value. Keeping the full return type permits the comparison.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int ch;
    while ((ch = fgetc(src)) != EOF) {
~~~

**Islam** “Do the parentheses around the assignment matter?”

**Sammy** “They let us save the character-reading function’s full integer result before comparing it with the end marker. Otherwise the comparison could produce just a true or false value for the assignment.”

## 1:00–1:40 · Work through the example

**Sammy** “Locate the assignment and comparison. Follow the parentheses in order.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Islam** “The program saves the return value first and compares it with EOF.”

*Next question on @image1 · What happens after a successful read?*

*Leave the [written exercise](../../../start/visitor-write-c/04-copy-whole-list.md) on screen.*

[Work through the example](../../../start/visitor-write-c/04-copy-whole-list.md) · [Previous episode](759-one-slip-copy.md) · [Next episode](761-open-written.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the cursor on line ten?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the cursor on line ten?

**Episode 760** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a bounded loop to save one three-line group per checked request.

## 0:00–0:31 · Nine lines of text

*Sara (@image5) hands Sammy (@image2) a printout in the Umicom office.*

**Sara.** I've written three requests, just like you asked. The program tells me to expect nine lines. My editor's showing ten.

**Sammy.** Is there anything written on that last line?

**Sara.** No. That's just where the cursor is.

**Sammy.** All right, let's count what we actually wrote, starting at the top.

## 0:31–1:12 · Read in groups of three

*Zoom to @image1. Point to the beginning of each group.*

![The file starts with R-0137 on line 1, R-0801 on line 4 and R-0042 on line 7.](../../../assets/illustrations/visitor-write/copy-whole-list-start.png)

**Sammy.** What's the first reference?

**Sara.** The one ending in one three seven. Then Sam Lee, then four.

**Sammy.** Good. Where does Nura's request begin?

**Sara.** Line four. And the last one begins on seven. The name is on eight and the quantity is on nine.

**Sammy.** What did you do straight after that last number?

**Sara.** Pressed Enter once. That's why I'm on ten.

## 1:12–1:45 · Read the word expected

*Switch @image1 to the two counts from the writer.*

![Three entries give nine lines of text.](../../../assets/illustrations/visitor-write/copy-whole-list-result.png)

**Sara.** So the program counted the nine lines in the file?

**Sammy.** Look closely at the label. It says expected lines. We know how many requests we started with. We multiplied that by three.

**Sara.** We haven't actually read the file yet.

**Sammy.** Exactly. That's the next job.

## 1:45–2:11 · A small prediction

*Sammy covers the last request.*

**Sammy.** Before we do that, if we only wrote the top two requests, where would the cursor end up after the last Enter?

**Sara.** Six lines of text. Cursor at the beginning of seven.

[Work through the example](../../../start/visitor-write-c/04-copy-whole-list.md) · [Previous episode](759-one-slip-copy.md) · [Next episode](761-open-written.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw two empty rows. As you trace each successful read, add the same byte to the second row. Stop before writing anything for EOF.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/04-copy-whole-list.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens after a successful read?”
-->
