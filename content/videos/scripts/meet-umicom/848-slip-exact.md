<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/848-slip-exact.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 848 · Why close before reopening?

[Step 4 · Save one value and reopen the file](../../../start/visitor-slip-c/04-slip-exact.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why close before reopening?”

**Sammy** “Closing flushes buffered output and releases the stream. Its return value can report a delayed failure.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int written = fprintf(out, "%d\n", 72);
    int closed = fclose(out);
    if (written < 0 || closed != 0) return 1;
~~~

**Islam** “Why keep the result of the close if I already checked the write?”

**Sammy** “A stream can hold text in a buffer until closing. Check both results before opening the same path for reading. A failed close can make the saved contents unreliable.”

## 1:00–1:40 · Work through the example

**Sammy** “Identify the two results checked before the second open.”

*On @image1, keep the saved text beside the conversion result. Mark which characters the read consumed and leave any unread characters visible.*

## 1:40–2:10 · Check the answer

**Islam** “Both the formatted write and the close must succeed.”

*Next question on @image1 · Where does the new read start?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-slip-c/04-slip-exact.md) on screen.*

[Work through the example](../../../start/visitor-slip-c/04-slip-exact.md) · [Previous episode](847-slip-bytes.md) · [Next episode](849-slip-fields.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Both files are ten bytes. Are they the same?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Both files are ten bytes. Are they the same?

**Episode 848** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate a different byte or an unexpected ending in a known reference receipt.

## 0:00–0:28 · A quick check

*Islam (@image3) brings two reception slips to Sammy (@image2). Hold them far enough away to hide the last letter.*

**Islam.** I’ve checked the order number, the quantity and the size of the file. They all agree.

**Sammy.** Excellent. Who are we making the badges for?

**Islam.** Dana. Just a minute. Who wrote Dani on this one?

**Sammy.** I did. What happened to our size check?

## 0:28–1:07 · Where to stop

*Show @image1 and cover the names beyond the third letter. Reveal both last letters together.*

![The two paper predictions differ in the last letter of the name.](../../../assets/illustrations/visitor-slip/slip-exact-start.png)

**Islam.** They’re both four letters long. I could print the wrong name and still get ten bytes.

**Sammy.** So let’s follow the comparison. Four, one, line feed. How many so far?

**Islam.** Three. Then D, a, n. That’s six. The next one’s different.

**Sammy.** Good. If that happens, we can tell somebody exactly how far we got.

## 1:07–1:44 · The last read

*Cut to @image1 with the unchanged file and the original prediction. Pause on Matching bytes.*

![Ten matching bytes and the text Exact receipt confirm this particular example.](../../../assets/illustrations/visitor-slip/slip-exact-result.png)

**Islam.** On the proper example we get all ten. Why do you ask for another character?

**Sammy.** Suppose I’ve put the correct receipt first, then accidentally added a second one underneath it.

**Islam.** The first ten would still be perfect.

**Sammy.** Exactly. We’ve got to make sure we’re at the end as well.

## 1:44–2:05 · Keep the evidence

*Islam puts the original slip under a clear cover.*

**Islam.** I’ll change the prediction to Dani and try it again. The file stays as it is.

**Sammy.** That way we can show precisely which letter made the comparison stop.

[Work through the example](../../../start/visitor-slip-c/04-slip-exact.md) · [Previous episode](847-slip-bytes.md) · [Next episode](849-slip-fields.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Start in a new folder. Write 72, close the stream, and look at the digits in the file. Compare them with the value obtained after reopening it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/04-slip-exact.md) on screen.*

**Sammy** “Here’s a question for the next step. Where does the new read start?”
-->
