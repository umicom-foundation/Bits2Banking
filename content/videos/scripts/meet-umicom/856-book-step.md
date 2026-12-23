<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/856-book-step.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 856 · Does a failed write skip the close?

[Step 4 · Read back an array of scores](../../../start/visitor-book-c/04-book-step.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, does a failed write skip the close?”

**Sammy** “The break ends the loop and the next statement calls fclose. The result is checked before reopening.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    if (fclose(out) != 0 || !ok) return 1;
~~~

**Islam** “Why is the close on the left of the condition?”

**Sammy** “The left side is evaluated first. Even if an earlier write failed, the close is still attempted. Either a bad close or a recorded write failure ends this path.”

## 1:00–1:40 · Work through the example

**Sammy** “Follow the branch taken if fprintf returns a negative number.”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Islam** “The program closes the stream and returns failure before attempting a read.”

*Next question on @image1 · When is the local variable safe to use?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/04-book-step.md) on screen.*

[Work through the example](../../../start/visitor-book-c/04-book-step.md) · [Previous episode](855-book-heading.md) · [Next episode](857-book-load.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How does C know where Sam’s name begins?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does C know where Sam’s name begins?

**Episode 856** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read two entries in turn from one open stream and watch the count advance.

## 0:00–0:29 · A hand on the page

*Islam (@image3) holds a ruler over the receipt list. Sammy (@image2) walks past her desk at Umicom.*

**Sammy.** Have you taken up drawing, Islam?

**Islam.** No. Every time I look away from this file, I go back to the top and read Dana’s order again.

**Sammy.** Leave that ruler where it is. You’ve given me a lovely way to explain the next part.

## 0:29–1:17 · Move the ruler

*Show @image1. Islam moves the ruler on the paper in time with each box.*

![The next unread line advances from 41 to 42 and finally to END.](../../../assets/illustrations/visitor-book/book-step-start.png)

**Sammy.** We’ve just read the heading. What’s the next line you can see?

**Islam.** Forty-one.

**Sammy.** Read that, the name and the quantity. Move the ruler just below the quantity. What’s next?

**Islam.** Forty-two. I don’t have to search for Sam.

**Sammy.** Exactly. When you keep the same file open, the next read carries on from where the last one finished.

**Islam.** And if I open it again from the beginning?

**Sammy.** You’re back at the heading.

## 1:17–1:44 · Watch the second name

*Switch @image1 to the two rows. Point to the space between Sam and Lee.*

![The two entries appear in order. The end marker is still to be checked.](../../../assets/illustrations/visitor-book/book-step-result.png)

**Islam.** It kept Sam Lee together as well.

**Sammy.** What did we agree would end a name?

**Islam.** The end of the line. The space in the middle’s fine.

**Sammy.** Good. Where’s your ruler now?

## 1:44–2:04 · One line to go

*Islam lowers the ruler and reveals the last word.*

**Islam.** Just above END. I could have sworn we’d finished.

**Sammy.** We’ve got the names. Let’s make sure the rest of the file is what we expected too.

[Work through the example](../../../start/visitor-book-c/04-book-step.md) · [Previous episode](855-book-heading.md) · [Next episode](857-book-load.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Number the file lines from one. Number the array positions from zero. Draw an arrow from each line to the array position that the reader checks.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/04-book-step.md) on screen.*

**Sammy** “Here’s a question for the next step. When is the local variable safe to use?”
-->
