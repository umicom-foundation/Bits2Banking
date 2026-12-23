<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/757-slip-lines.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 757 · Why open two streams?

[Step 1 · Copy a stream one byte at a time](../../../start/visitor-write-c/01-slip-lines.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why open two streams?”

**Sammy** “Draw two empty rows. As you trace each successful read, add the same byte to the second row. Stop before writing anything for EOF.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    FILE *src = tmpfile();
    if (!src) return 1;
~~~

**Islam** “Could I use one file for both sides of this copy?”

**Sammy** “The exercise needs an independent source and destination. Each stream has its own current position. Read from one and write to the other so advancing one doesn’t reposition the other.”

## 1:00–1:40 · Work through the example

**Sammy** “Label two columns source and destination. Mark the position of each just after opening.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Islam** “Both start at the beginning.”

*Next question on @image1 · Does the string terminator get copied?*

*Leave the [written exercise](../../../start/visitor-write-c/01-slip-lines.md) on screen.*

[Work through the example](../../../start/visitor-write-c/01-slip-lines.md) · [Previous episode](756-confirm-phone.md) · [Next episode](758-slip-boundary.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did you leave the labels off?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did you leave the labels off?

**Episode 757** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show the text expected by the existing reader without adding display labels to the file.

## 0:00–0:41 · A neat list

*Sara (@image5) brings a neatly labelled list to Sammy (@image2) at the Umicom office desk.*

**Sara.** I've tidied up your file. Now you can see exactly what each line means.

**Sammy.** Thank you. That does look easier to read. Can we try something? Pretend you're the program we wrote to read this file. What's the first thing you're waiting for?

**Sara.** A reference. Capital R, a dash and four digits.

**Sammy.** What did you put at the beginning of that first line?

**Sara.** The word slip. Oh.

## 0:41–1:19 · Give each reader a version

*Zoom to @image1. Sara points to the labels on the left.*

![The display can have labels. The file contains just the reference, the name and the number.](../../../assets/illustrations/visitor-write/slip-lines-start.png)

**Sammy.** Those labels are useful to me. I'd like to keep them on the screen. Now have a look at the file on the other side. How do you know which line holds the quantity?

**Sara.** It always comes after the name. And the next line after that starts another request.

**Sammy.** Good. So we've agreed on an order.

## 1:19–1:48 · Preview the file on screen

*Switch @image1 to the three lines in PowerShell.*

![The screen shows R-0137, Sam Lee and 4 on consecutive lines.](../../../assets/illustrations/visitor-write/slip-lines-result.png)

**Sara.** I thought you said this was going into a file.

**Sammy.** It will. First I want to see exactly what we're about to write. Count the lines for me.

**Sara.** Three. No labels. And there's a space in Sam Lee.

## 1:48–2:08 · Leave the label where it helps

*Sara keeps her original page.*

**Sammy.** Can I have that first copy as well?

**Sara.** The one with the labels?

**Sammy.** Yes, please. That one's for me.

[Work through the example](../../../start/visitor-write-c/01-slip-lines.md) · [Previous episode](756-confirm-phone.md) · [Next episode](758-slip-boundary.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Each temporary file has its own contents and position. Reading one does not advance the other.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/01-slip-lines.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the string terminator get copied?”
-->
