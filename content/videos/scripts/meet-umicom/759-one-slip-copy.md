<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/759-one-slip-copy.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 759 · Why position the source before copying?

[Step 3 · Copy a stream one byte at a time](../../../start/visitor-write-c/03-one-slip-copy.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why position the source before copying?”

**Sammy** “Writing leaves the position after the last byte. The seek takes the next read back to the start.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int ok = fputs("HI!", src) >= 0 &&
             fseek(src, 0L, SEEK_SET) == 0 &&
             copy(src, dst) &&
~~~

**Sara** “Will moving the source change the destination position too?”

**Sammy** “They are independent. Changing the starting offset affects the first byte the reader sees. The destination still receives its first byte at the beginning.”

## 1:00–1:40 · Work through the example

**Sammy** “Change just the source offset to 1L on the temporary binary stream.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Sara** “Only I and the exclamation mark reach the destination.”

*Next question on @image1 · Why store a byte in an int?*

*Leave the [written exercise](../../../start/visitor-write-c/03-one-slip-copy.md) on screen.*

[Work through the example](../../../start/visitor-write-c/03-one-slip-copy.md) · [Previous episode](758-slip-boundary.md) · [Next episode](760-copy-whole-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I run the same program twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I run the same program twice?

**Episode 759** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use exclusive creation and check the outcome of both formatted output and closing the file.

## 0:00–0:38 · A second attempt

*Islam (@image3) opens a file in the Umicom office. Sammy (@image2) sits beside her.*

**Islam.** I've got your three lines in the file. Shall I run the program again so you can see?

**Sammy.** Yes, please. Before you do, tell me the name of the file.

**Islam.** One dash slip, dot, t x t.

**Sammy.** Good. Leave that one where it is. What do you expect to happen?

**Islam.** I suppose it'll write the same three lines all over again.

## 0:38–1:11 · One extra letter

*Zoom to @image1. Sammy points to the first run, then the second.*

![A new path permits a write. The second attempt at the same path fails before writing.](../../../assets/illustrations/visitor-write/one-slip-copy-start.png)

**Sammy.** Have a look at the two letters we used when we opened it. The first, w, says we want to write. The second, x, means we want to create a new file.

**Islam.** But we've already got a file with that name.

**Sammy.** Exactly. Try it now.

## 1:11–1:44 · A refusal we wanted

*Switch @image1 to the two messages in the terminal.*

![The first run creates one-slip.txt. The second run reports that the same file cannot be created.](../../../assets/illustrations/visitor-write/one-slip-copy-result.png)

**Islam.** Couldn't create it. Have I done something wrong?

**Sammy.** No. Open the first copy again. Is everything still there?

**Islam.** All three lines. So this time the message is good news.

**Sammy.** In this example, yes. We know why that name was unavailable because we just created it.

## 1:44–2:11 · A different morning

*Islam closes the file.*

**Islam.** What if I saw that message the first time?

**Sammy.** I'd check the folder, the file name and whether you can create a file there. Don't take the x out just to get past the message.

[Work through the example](../../../start/visitor-write-c/03-one-slip-copy.md) · [Previous episode](758-slip-boundary.md) · [Next episode](760-copy-whole-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A blank display for the original input can mean the destination was still positioned at its end.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/03-one-slip-copy.md) on screen.*

**Sammy** “Here’s a question for the next step. Why store a byte in an int?”
-->
