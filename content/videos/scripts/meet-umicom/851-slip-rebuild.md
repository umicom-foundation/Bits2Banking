<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/851-slip-rebuild.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 851 · What does a successful conversion tell us?

[Step 7 · Save one value and reopen the file](../../../start/visitor-slip-c/07-slip-rebuild.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does a successful conversion tell us?”

**Sammy** “One assignment proves an integer was read. It does not prove its value was the expected one.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int error = ferror(in);
    if (fclose(in) != 0 || error || read_count != 1) return 1;
    printf("Read back: %d\n", score);
~~~

**Islam** “Does one successful assignment prove I got the right score?”

**Sammy** “It proves an integer was assigned. The value might still be different from the one we expected. Follow the final comparison after the stream has been checked and closed.”

## 1:00–1:40 · Work through the example

**Sammy** “Write 73 in a fresh run. Keep the final comparison unchanged.”

*On @image1, keep the saved text beside the conversion result. Mark which characters the read consumed and leave any unread characters visible.*

## 1:40–2:10 · Check the answer

**Islam** “Reading succeeds. The display shows 73 but the process returns 1.”

*Next question on @image1 · Why check the saved value again?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-slip-c/07-slip-rebuild.md) on screen.*

[Work through the example](../../../start/visitor-slip-c/07-slip-rebuild.md) · [Previous episode](850-slip-digits.md) · [Next episode](852-slip-ask.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the desk find Dana again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the desk find Dana again?

**Episode 851** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Restore a validated receipt through the same admission rules used for a new job.

## 0:00–0:27 · An empty page

*Islam (@image3) opens a fresh visitor book at the Umicom office. Sammy (@image2) points to the saved receipt beside it.*

**Islam.** I’ve got the file open now, Sammy. If I ask the desk for Dana’s order, will it find it?

**Sammy.** How many orders have you put in that book?

**Islam.** None. Ah, it’s still on the other side of the desk.

## 0:27–1:15 · Bring the entry across

*Zoom to @image1. Follow the three stages from left to right with the tip of a pen.*

![Read the three lines, convert two numbers and admit one valid receipt.](../../../assets/illustrations/visitor-slip/slip-rebuild-start.png)

**Sammy.** Read me the first line.

**Islam.** Forty-one.

**Sammy.** On the screen it looks like a number. In the file it’s two characters. Which function did we use to turn them into a number?

**Islam.** The same one that turned down forty-one B. I’ll use that on the quantity as well.

**Sammy.** Good. What happens if the quantity’s six?

**Islam.** I can read it, but I’m only allowed to put one to five in this book.

## 1:15–1:50 · Ask the desk

*Switch @image1 to the restored order. Point at the name, then close the editor window.*

![The lookup finds ticket 41 for Dana with two copies.](../../../assets/illustrations/visitor-slip/slip-rebuild-result.png)

**Islam.** There she is. Did you just print what we read from the file?

**Sammy.** Look at the last part of the program. We’ve closed the file. We asked the book for order forty-one and printed what it gave back.

**Islam.** So we know the desk can find it.

## 1:50–2:11 · One more call

*Islam keeps the book open as the office phone rings.*

**Sammy.** And now somebody’s ringing about the same order. What do you want to check?

**Islam.** Whether they’re asking about the original two or changing their mind.

**Sammy.** Let’s try both.

[Work through the example](../../../start/visitor-slip-c/07-slip-rebuild.md) · [Previous episode](850-slip-digits.md) · [Next episode](852-slip-ask.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Start in a new folder. Write 72, close the stream, and look at the digits in the file. Compare them with the value obtained after reopening it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/07-slip-rebuild.md) on screen.*

**Sammy** “Here’s a question for the next step. Why check the saved value again?”
-->
