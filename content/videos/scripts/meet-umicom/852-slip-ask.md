<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/852-slip-ask.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 852 · Why check the saved value again?

[Step 8 · Save one value and reopen the file](../../../start/visitor-slip-c/08-slip-ask.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why check the saved value again?”

**Sammy** “The last condition compares the value read back with the intended value. It is a separate check from the file operations.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Read back: %d\n", score);
    return score == 72 ? 0 : 1;
}
~~~

**Adam** “Could I get a failure status even after seeing a number on screen?”

**Sammy** “The print statement comes before the equality check. You can see the value that was read even when the comparison will fail. Read both the printed number and the exit status.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore 72 and use a new directory. Check the exit status before another command.”

*On @image1, keep the saved text beside the conversion result. Mark which characters the read consumed and leave any unread characters visible.*

## 1:40–2:10 · Check the answer

**Adam** “The program prints 72 and returns zero for its own original file.”

**Sammy** “If the program refuses to create the file, keep it and use a fresh folder.”

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-slip-c/08-slip-ask.md) on screen.*

[Work through the example](../../../start/visitor-slip-c/08-slip-ask.md) · [Previous episode](851-slip-rebuild.md) · [Next episode](853-book-plan.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Are you asking about two badges or asking for three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are you asking about two badges or asking for three?

**Episode 852** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the original saved request and compare a repeat with a changed quantity.

## 0:00–0:26 · The morning call

*Sammy (@image2) stands at the reception desk. Islam (@image3) is at the other end of the Umicom office with a phone.*

**Islam.** Morning, Sammy. Just checking, did you get my order for two badges yesterday?

**Sammy.** Let me have the order number please.

**Islam.** Forty-one, for Dana.

**Sammy.** Yes, I’ve got it right here. Now ring me again and change just one thing.

## 0:26–1:09 · The afternoon call

*Show @image1 with the morning and afternoon requests. Islam reads the second slip.*

![The first call matches two copies. The second asks for three and conflicts.](../../../assets/illustrations/visitor-slip/slip-ask-start.png)

**Islam.** Hi Sammy. Can you make that three badges on order forty-one, please?

**Sammy.** Fine. Should I tell you I’ve already done that?

**Islam.** No. You only agreed to two.

**Sammy.** That’s the interesting bit. I can find your number both times. On the first call I can confirm exactly what you asked for. On the second I need to deal with a change.

## 1:09–1:43 · Read the last line

*Switch @image1 to the program report. Cover the last line until Islam has made her prediction.*

![Both decisions match the prediction. The book has one row with two copies.](../../../assets/illustrations/visitor-slip/slip-ask-result.png)

**Sammy.** Before I show you the book, how many rows do you expect?

**Islam.** One. We haven’t agreed to a new order. And it should still say two.

**Sammy.** Let’s see. One row. Two badges.

**Islam.** Good. Otherwise I’d have no idea what we’d actually promised yesterday.

## 1:43–2:12 · A second slip

*Islam places another visitor’s slip next to the first.*

**Islam.** I’ve got another one now. Shall I just put it at the bottom of the file?

**Sammy.** Our reader would complain about a fourth line. What if we told it how many receipts to expect before it started?

**Islam.** A count at the top?

**Sammy.** Exactly.

[Work through the example](../../../start/visitor-slip-c/08-slip-ask.md) · [Previous episode](851-slip-rebuild.md) · [Opening series](index.md)

[Next episode · Two orders or five badges?](853-book-plan.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The stored characters are converted back to the integer 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/08-slip-ask.md) on screen.*
-->
