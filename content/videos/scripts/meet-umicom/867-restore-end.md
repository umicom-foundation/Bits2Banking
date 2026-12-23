<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/867-restore-end.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 867 · How do two characters become an integer?

[Step 7 · Validate complete lines before storing scores](../../../start/visitor-restore-c/07-restore-end.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do two characters become an integer?”

**Sammy** “Subtracting the character zero gives the value of a digit. The tens digit contributes ten times its value.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            line[2] != '\n') return 0;
        next[i] = 10 * (line[0] - '0') + (line[1] - '0');
    }
~~~

**Islam** “Why subtract the character zero rather than the number zero?”

**Sammy** “The characters for decimal digits have consecutive values in C. Subtracting the character zero gives each digit’s numerical value. Multiply the first by ten and add the second.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the arithmetic for 73. Group the tens and units on paper.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Islam** “Seven tens and three units give 73. This format accepts exactly two decimal digits.”

*Next question on @image1 · Can a fourth line slip through?*

*Leave the [written exercise](../../../start/visitor-restore-c/07-restore-end.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/07-restore-end.md) · [Previous episode](866-restore-lines.md) · [Next episode](868-restore-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “But it says END right there”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# But it says END right there

**Episode 867** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a missing line feed on the marker from bytes following a complete marker.

## 0:00–0:33 · A confident reader

*Adam (@image4) brings two marked-up copies to Sammy (@image2) at the Umicom desk.*

**Adam.** I’m getting quite good at this now. Both of these have got END at the bottom, so both ought to open.

**Sammy.** Would you like to put that to the test?

**Adam.** I’ve got a feeling you’ve done something after the D.

**Sammy.** As it happens, I’ve done something different to each one.

## 0:33–1:18 · Count the final bytes

*Show @image1. Point to the centre panel first, then compare the left and right.*

![The first ending lacks LF. A correct ending has one LF. The third has a second LF.](../../../assets/illustrations/visitor-restore/restore-end-start.png)

**Sammy.** Take the one in the middle. Tell me exactly what comes after the D.

**Adam.** One line feed. Then there’s nothing left to read.

**Sammy.** All right. What have I done to the one on the left?

**Adam.** You’ve stopped at the D. The last line hasn’t got its ending.

**Sammy.** And on the right?

**Adam.** There’s a second line feed. I’d hardly notice a blank line down there.

## 1:18–1:58 · Try one more read

*Cut to @image1. Keep both error messages in view.*

![The two messages distinguish a short marker from extra data after the marker.](../../../assets/illustrations/visitor-restore/restore-end-result.png)

**Sammy.** See how the first message asks about the line itself?

**Adam.** Yes. The other one’s already found a complete line and then it found something else.

**Sammy.** Exactly. END is a word we chose to put in the file. What do we call the result when we try to read beyond it?

**Adam.** End of file. EOF.

## 1:58–2:15 · Mark the distinction

*Adam underlines END, then puts the pen down.*

**Adam.** I can underline the word. I can’t underline something that isn’t there.

**Sammy.** That’s a very good way of remembering it.

[Work through the example](../../../start/visitor-restore-c/07-restore-end.md) · [Previous episode](866-restore-lines.md) · [Next episode](868-restore-again.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw two rows of three cells. Leave the receiving row at zero while you check each line. Move the values only after the final read confirms the end.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/07-restore-end.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a fourth line slip through?”
-->
