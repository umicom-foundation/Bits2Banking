<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/764-checked-copy.md

PURPOSE:
Demonstrate copy_bytes.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 764 · Why check both closes?

[Step 8 · Copy a stream one byte at a time](../../../start/visitor-write-c/08-checked-copy.md) · [Program and commands](../../../start/visitor-write-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_bytes/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why check both closes?”

**Sammy** “An output error can surface late. Separate checks ensure a failure closing one stream cannot skip the other close.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_bytes/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (fclose(src) != 0) ok = 0;
    if (fclose(dst) != 0) ok = 0;
    if (putchar('\n') == EOF || fflush(stdout) != 0) ok = 0;
~~~

**Adam** “If the first close reports a problem, what happens to the second?”

**Sammy** “Each close has its own statement, so both are attempted. Follow the newline after them. It goes to standard output, separate from the contents of the temporary streams.”

## 1:00–1:40 · Work through the example

**Sammy** “Find the final newline and mark which stream receives it.”

*On @image1, use separate source and destination columns. Mark the position of each stream before and after each copy.*

## 1:40–2:10 · Check the answer

**Adam** “The newline goes to standard output only. Each temporary file is closed separately.”

**Sammy** “A blank display for the original input can mean the destination was still positioned at its end.”

*Leave the [written exercise](../../../start/visitor-write-c/08-checked-copy.md) on screen.*

[Work through the example](../../../start/visitor-write-c/08-checked-copy.md) · [Previous episode](763-copy-of-draft.md) · [Next episode](765-review-labels.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we check the file we just wrote?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we check the file we just wrote?

**Episode 764** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Confirm the visible proposal, use exclusive creation and reopen the saved file to verify all fields.

## 0:00–0:42 · Yesterday’s copy

*Adam (@image4) is at the Umicom office desk. Sammy (@image2) holds a practice slip.*

**Adam.** I've got your file, Sammy. It even says five on the first request.

**Sammy.** Lovely. Did we make that copy today?

**Adam.** I think so. It's in the right folder.

**Sammy.** I left a file with that name there yesterday. If we couldn't make a new one, would you want the program to carry on and check yesterday's instead?

**Adam.** No. It could tell me everything was fine when I hadn't saved anything.

## 0:42–1:10 · Three things in order

*Zoom to @image1. Point to the middle box.*

![Confirm the offer, create a new file, then reopen it and check all fields.](../../../assets/illustrations/visitor-write/checked-copy-start.png)

**Sammy.** Exactly. So we start in a fresh practice folder. Read me the change.

**Adam.** Four to five. I'll answer no first.

**Sammy.** Check the folder now.

**Adam.** No new file. Good. Let's try again and say yes.

## 1:10–1:45 · Reopen the copy

*Switch @image1 to the confirmed run and the last two lines.*

![The desk proposes four to five. After yes it checks three requests and reports a saved quantity of five.](../../../assets/illustrations/visitor-write/checked-copy-result.png)

**Sammy.** We only get this far if the writer managed to create the file, write the entries and close it. Then we open it again.

**Adam.** It checked all three requests. Where did the last five come from?

**Sammy.** From the copy we just read. That's the number I wanted you to see.

## 1:45–2:09 · A repeat attempt

*Adam points to the new file.*

**Adam.** And if I try again with that same name?

**Sammy.** It should stop before the check. Open the copy yourself and make sure the first one is still there.

[Work through the example](../../../start/visitor-write-c/08-checked-copy.md) · [Previous episode](763-copy-of-draft.md) · [Opening series](index.md)

[Next episode · What do four and five mean?](765-review-labels.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The three visible characters are H, I and ! in both rows.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-write-c/08-checked-copy.md) on screen.*
-->
