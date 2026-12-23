<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/683-confirm-copy.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 683 · Can closing change the outcome?

[Step 7 · Save a table of scores as text](../../../start/visitor-save-c/07-confirm-copy.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can closing change the outcome?”

**Sammy** “A final flush can fail even after the writes appeared successful.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    if (fclose(f) != 0) ok = 0;
    puts(ok ? "Saved table.txt" : "Write failed");
~~~

**Islam** “How can a write appear to succeed and the close fail?”

**Sammy** “Some text may be held in a buffer. Closing the stream can be the point where a problem sending that text is reported. A failed close must still change the result.”

## 1:00–1:40 · Work through the example

**Sammy** “Find both places where ok can become zero.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Islam** “Either a write failure or a close failure prevents a success message.”

*Next question on @image1 · Does the exit status agree with the message?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/07-confirm-copy.md) on screen.*

[Work through the example](../../../start/visitor-save-c/07-confirm-copy.md) · [Previous episode](682-compare-slips.md) · [Next episode](684-verify-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should happen if I press Enter by mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should happen if I press Enter by mistake?

**Episode 683** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a second visitor list only after an exact confirmation.

## 0:00–0:30 · An interruption at the desk

*Islam (@image3) is about to confirm a change when Sammy (@image2) walks into the Umicom office.*

**Islam.** Sammy, can you check something for me? I meant to press Enter in that other window. I’ve just done it here. Did I save Alison’s change?

**Sammy.** Did you type anything before you pressed Enter?

**Islam.** Nothing.

**Sammy.** Good. That’s the first thing I wanted to try myself.

## 0:30–1:17 · Read the question closely

*Zoom to @image1. Follow the empty answer first.*

![An empty answer leaves the list alone. Only the exact word save asks for a new file.](../../../assets/illustrations/visitor-save/confirm-copy-start.png)

**Sammy.** We’ve checked ticket six and made the correction on a copy in memory. Now I’d like you to tell me when you’re happy for us to write that copy.

**Islam.** So I have to type the word save.

**Sammy.** Exactly. If you leave the line empty, we stop there.

**Islam.** What if I type saved, with a d at the end? The first four letters are right.

**Sammy.** That’s why we read the whole answer. An extra letter makes it a different answer.

## 1:17–1:44 · Try it twice

*Switch @image1 to the two runs. Keep the empty line visible.*

![A blank answer saves nothing. On the second run typing save creates amended.txt.](../../../assets/illustrations/visitor-save/confirm-copy-result.png)

**Islam.** There’s my first attempt. No change saved. Now I’m running it again. I’ve checked the name. One becomes two. This time I’ll type save and press Enter.

**Sammy.** And there’s the new filename. We still have the original next to it.

## 1:44–2:09 · One last question

*Islam points to the new file in the practice folder.*

**Islam.** Can I check whether it’s only Alison’s request that changed?

**Sammy.** Yes. Open both files and let’s go down them together. We’ll ask the computer to check every ticket.

[Work through the example](../../../start/visitor-save-c/07-confirm-copy.md) · [Previous episode](682-compare-slips.md) · [Next episode](684-verify-copy.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Launch the program from an empty practice folder. Open the saved file in a plain text editor. Match the first number on each line to a position in the array.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/07-confirm-copy.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the exit status agree with the message?”
-->
