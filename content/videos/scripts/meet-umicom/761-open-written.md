<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/761-open-written.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 761 · What happens after a successful read?

[Step 5 · Copy a stream one byte at a time](../../../start/visitor-write-c/05-open-written.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what happens after a successful read?”

**Sammy** “Each loop iteration writes exactly the byte it read. A write failure stops the copy.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    while ((ch = fgetc(src)) != EOF) {
        if (fputc(ch, dst) == EOF) return 0;
    }
~~~

**Adam** “How does the loop know whether to read the next byte?”

**Sammy** “Each successful read leads to a write. If the write reports failure, the function returns immediately. Only after a successful write do we go back to ask for another byte.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the offset. Write down ch during the first three iterations.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Adam** “The sequence is H, I and !. No EOF marker is written.”

*Next question on @image1 · Can EOF mean a failed read?*

*Leave the [written exercise](../../../start/visitor-write-c/05-open-written.md) on screen.*

[Work through the example](../../../start/visitor-write-c/05-open-written.md) · [Previous episode](760-copy-whole-list.md) · [Next episode](762-copy-order.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can nine lines still be wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can nine lines still be wrong?

**Episode 761** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the complete parsed contents of a file against the original list including the entry order.

## 0:00–0:31 · A confident answer

*Sammy (@image2) hands Adam (@image4) a list at the Umicom office desk.*

**Sammy.** Could you check the copy for me before I give it to Islam?

**Adam.** Three requests, nine lines. All there.

**Sammy.** How many badges have we got for Nura?

**Adam.** Two.

**Sammy.** On this piece of paper I've written three.

**Adam.** Well, mine says two. Give me that a minute.

## 0:31–1:10 · Look across the middle

*Zoom to @image1. Adam follows the middle entry from left to right.*

![Each original reference, spelling and quantity must match the corresponding entry in the reopened file.](../../../assets/illustrations/visitor-write/open-written-start.png)

**Sammy.** Here are the original three requests and the three we read back from the file. What do both of them say?

**Adam.** Two. It's your piece of paper that's wrong.

**Sammy.** I know. I wanted to see how quickly you'd catch it. Did counting the lines help you spot it?

**Adam.** No. I had to read what was on them.

## 1:10–1:48 · Check more than the count

*Switch @image1 to the reader’s two replies.*

![The program reads back three requests and reports that they agree in order.](../../../assets/illustrations/visitor-write/open-written-result.png)

**Sammy.** The first line tells us how many requests the program read. The second tells us we've looked at the references, the names and the quantities in order.

**Adam.** Can we make it catch the same mistake you made?

**Sammy.** Yes. Leave the file alone. In the program, change what you expect for Nura to three and compile it again.

## 1:48–2:10 · One difference

*Adam circles the middle quantity on the paper.*

**Adam.** So it'll still read three requests, but they won't agree.

**Sammy.** Exactly. That second message is doing a lot more work than the first one.

[Work through the example](../../../start/visitor-write-c/05-open-written.md) · [Previous episode](760-copy-whole-list.md) · [Next episode](762-copy-order.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The three visible characters are H, I and ! in both rows.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/05-open-written.md) on screen.*

**Sammy** “Here’s a question for the next step. Can EOF mean a failed read?”
-->
