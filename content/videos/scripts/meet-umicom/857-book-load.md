<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/857-book-load.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 857 · When is the local variable safe to use?

[Step 5 · Read back an array of scores](../../../start/visitor-book-c/05-book-load.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, when is the local variable safe to use?”

**Sammy** “The conversion writes value only on success. Logical OR stops after a failed conversion, before the comparison.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i) {
        int value;
        if (fscanf(in, "%2d", &value) != 1 || value != a[i]) {
~~~

**Adam** “What stops us comparing a value that was never assigned?”

**Sammy** “The conversion result is checked first. When the expected assignment didn’t happen, the left side of the condition is true. C skips the comparison with the uninitialised variable.”

## 1:00–1:40 · Work through the example

**Sammy** “In the original program change the write loop bound to i + 1 \< n and run in a new folder.”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Adam** “Two values print. The missing third field triggers Mismatch.”

*Next question on @image1 · Can the same values appear in reverse order?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/05-book-load.md) on screen.*

[Work through the example](../../../start/visitor-book-c/05-book-load.md) · [Previous episode](856-book-step.md) · [Next episode](858-book-check.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Please don’t lose the list I’ve got open”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Please don’t lose the list I’ve got open

**Episode 857** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Wait for a complete read and a successful close before replacing the current book.

## 0:00–0:31 · Hold that thought

*Adam (@image4) reaches for the keyboard at the Umicom office. Sammy (@image2) puts a hand on his own paper list.*

**Sammy.** Just before you open that one, Adam, what’s going to happen to Jo?

**Adam.** Jo’s in the practice book. I was going to clear it and then open the morning list.

**Sammy.** And if the file won’t open?

**Adam.** Well, then I’ve lost Jo as well. Give me another sheet.

## 0:31–1:16 · A second place to work

*Put @image1 on the monitor. Leave the left side in view the whole time.*

![Jo stays available while a separate candidate holds the two receipts being checked.](../../../assets/illustrations/visitor-book/book-load-start.png)

**Adam.** I’ll keep Jo over here. I’ll put Dana and Sam over there while I’m checking them.

**Sammy.** Good. What are you waiting for now?

**Adam.** The line that says END.

**Sammy.** Read one more time. Suppose there’s a whole extra order after that.

**Adam.** Then I wouldn’t trust the count. I’d leave Jo alone.

**Sammy.** Exactly. We check the end and make sure the file closes successfully as well.

## 1:16–1:49 · When the check succeeds

*Switch @image1 to the successful result. Pause on the zero.*

![The desk now has two receipts. Number 90 is absent.](../../../assets/illustrations/visitor-book/book-load-result.png)

**Adam.** Oh, Jo’s gone.

**Sammy.** This time you did ask to open the morning book in place of the old one.

**Adam.** So zero means Jo isn’t in the morning book.

**Sammy.** That’s right. If it’s work you need later, save it before opening something else.

## 1:49–2:08 · Try the other outcome

*Adam writes an unused filename beside Jo’s order.*

**Adam.** I want to try that again with a file I know isn’t there.

**Sammy.** Good idea. Tell me whose name you can still find afterwards.

[Work through the example](../../../start/visitor-book-c/05-book-load.md) · [Previous episode](856-book-step.md) · [Next episode](858-book-check.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Line 3 is checked against element 2. The reader then checks for extra text.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/05-book-load.md) on screen.*

**Sammy** “Here’s a question for the next step. Can the same values appear in reverse order?”
-->
