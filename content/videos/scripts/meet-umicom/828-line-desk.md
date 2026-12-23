<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/828-line-desk.md

PURPOSE:
Demonstrate line_end.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 828 · How is an empty file different from an empty line?

[Step 8 · Recognise the end of an input line](../../../start/visitor-lines-c/08-line-desk.md) · [Program and commands](../../../start/visitor-lines-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/line_end/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how is an empty file different from an empty line?”

**Sammy** “An empty file supplies no bytes. A blank line supplies a newline, so fgets succeeds once.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/line_end/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char line[5];
    while (ok && fgets(line, sizeof line, in)) {
        size_t n = strcspn(line, "\n");
~~~

**Adam** “Won’t both cases print an empty string?”

**Sammy** “An empty file provides no first read, so the loop body never runs. A newline by itself supplies a complete line. Removing its separator leaves a string of length zero to print.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare an empty string with a string containing one newline.”

*On @image1, show the five buffer cells. Keep any separate lookahead byte outside those cells and mark where the string ends.*

## 1:40–2:10 · Check the answer

**Adam** “The first run prints nothing. The second prints one Line label with no text.”

**Sammy** “If you see two blank lines, check which function is adding each newline.”

*Leave the [written exercise](../../../start/visitor-lines-c/08-line-desk.md) on screen.*

[Work through the example](../../../start/visitor-lines-c/08-line-desk.md) · [Previous episode](827-line-priority.md) · [Next episode](829-print-preview.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the line reader or the quantity check refuse it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the line reader or the quantity check refuse it?

**Episode 828** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report line and quantity failures separately in one repeatable reader exercise.

## 0:00–0:30 · Two refusals

*Islam (@image3) leaves a small report beside Sammy (@image2) at the Umicom office.*

**Islam.** Four requests, two refusals. Can you tell me what went wrong?

**Sammy.** I can tell you we need a slightly better report. Did we have trouble reading the lines or was there something wrong with the quantities?

**Islam.** A bit of both, actually. Let me show you.

## 0:30–1:15 · Follow one request at a time

*Zoom to @image1. Islam places a slip reading 05 beside the first box.*

![Read a line, check the text only when complete and keep the old quantity on either refusal.](../../../assets/illustrations/visitor-lines/line-desk-start.png)

**Sammy.** Zero five. Can we read it?

**Islam.** Yes. And five’s allowed. So our current quantity becomes five.

**Sammy.** Now try six.

**Islam.** We can read the six, but it’s over the limit. The quantity check refuses it. We keep five.

**Sammy.** What about one two three four?

**Islam.** Four digits won’t fit in this little array with the end marker. The reader stops that one before we even ask about the number.

## 1:15–1:39 · Look for the last order

*Switch @image1 to the four results. Pause before revealing the last line.*

![The first order saves five. Six and an overlong line leave it at five. The last line saves two.](../../../assets/illustrations/visitor-lines/line-desk-result.png)

**Sammy.** Why did you put another good request at the end?

**Islam.** I wanted to be sure we got past the long line and picked up the two. There it is.

## 1:39–2:06 · What does saved mean?

*Sammy points at the word saved.*

**Sammy.** Have we changed the original file?

**Islam.** No. Saved here means the number in our running program. The input file still has the same four requests.

**Sammy.** Exactly. So we can repeat the whole exercise tomorrow.

[Work through the example](../../../start/visitor-lines-c/08-line-desk.md) · [Previous episode](827-line-priority.md) · [Opening series](index.md)

[Next episode · Can we check a print job without a printer?](829-print-preview.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first buffer holds the newline. The second buffer needs another read to determine where the line ends.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-lines-c/08-line-desk.md) on screen.*
-->
