<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/731-retain-list.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 731 · How can I tell a read error from normal completion?

[Step 7 · Read integers from a stream](../../../start/visitor-register-c/07-retain-list.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how can I tell a read error from normal completion?”

**Sammy** “The stream records an error separately. With this fixed format, reaching the final branch means no error or bad field was seen.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        }
        if (ferror(in)) puts("Read error");
        else if (rc == 0) puts("Invalid field");
~~~

**Islam** “Do I need a newline after the last digit?”

**Sammy** “The conversion can finish a valid integer at the end of the stream. The next call finds no further input. Check the stream’s error indicator before treating that as normal completion.”

## 1:00–1:40 · Work through the example

**Sammy** “Remove the final newline in the original string and trace the last two calls.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Islam** “33 is still assigned. The following attempt reaches the end.”

*Next question on @image1 · When can the program report success?*

*Leave the [written exercise](../../../start/visitor-register-c/07-retain-list.md) on screen.*

[Work through the example](../../../start/visitor-register-c/07-retain-list.md) · [Previous episode](730-file-reference.md) · [Next episode](732-slip-counter.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens to my list if the new one is wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens to my list if the new one is wrong?

**Episode 731** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that an original request is still available after a refused replacement.

## 0:00–0:33 · Two trays

*Islam (@image3) sets a new tray in front of Sammy (@image2) in the Umicom office.*

**Islam.** Here's the updated list. Shall I take the old one away?

**Sammy.** Give me a minute. I've got somebody waiting for three badges. I'd like to check this list first.

**Islam.** I thought you'd just open the new file.

**Sammy.** I will. Leave the old list within reach and I'll show you why.

## 0:33–1:06 · Hold the new list separately

*Zoom to @image1. Keep both columns in view.*

![A separate draft contains the repeated number. The previous working list stays available.](../../../assets/illustrations/visitor-register/retain-list-start.png)

**Sammy.** Read the bottom number on your side.

**Islam.** R, dash, zero zero four two.

**Sammy.** Now read the top one.

**Islam.** Same again. Oh dear. And the number you need is missing.

**Sammy.** Exactly. So we put those new requests in a separate place while we check them. We call that our draft.

## 1:06–1:41 · Find the waiting visitor

*Switch @image1 to the report. Point to the original quantity after the refusal.*

![The first file holds three requests, the repeated reference is refused and R-0137 still has three copies.](../../../assets/illustrations/visitor-register/retain-list-result.png)

**Islam.** You've still got the three copies. Did you open the old file again?

**Sammy.** No. The first time I opened it, I kept those requests in memory. We haven't replaced them.

**Islam.** So you're still working from the old list.

**Sammy.** That's right. And it's important the person at the desk knows which one is in use.

## 1:41–2:03 · Return the draft

*Islam labels the new tray for checking.*

**Islam.** I'll check the original slips, then bring you the corrected list.

**Sammy.** Thank you. When it passes the checks we can use that one.

[Work through the example](../../../start/visitor-register-c/07-retain-list.md) · [Previous episode](730-file-reference.md) · [Next episode](732-slip-counter.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Underline the three groups of digits in the input. Next to each group write the return value of the conversion that reads it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/07-retain-list.md) on screen.*

**Sammy** “Here’s a question for the next step. When can the program report success?”
-->
