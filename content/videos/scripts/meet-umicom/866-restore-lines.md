<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/866-restore-lines.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 866 · Why require a newline at the end?

[Step 6 · Validate complete lines before storing scores](../../../start/visitor-restore-c/06-restore-lines.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why require a newline at the end?”

**Sammy** “This format requires a complete line even for the final score. A third digit is also invalid there.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            line[1] < '0' || line[1] > '9' ||
            line[2] != '\n') return 0;
        next[i] = 10 * (line[0] - '0') + (line[1] - '0');
~~~

**Sara** “Didn’t an earlier example accept the last number without a newline?”

**Sammy** “That reader allowed a final fragment. This format requires the same three input characters on every line, including the last. Compare the check at position two with that earlier rule.”

## 1:00–1:40 · Work through the example

**Sammy** “Restore the scores and remove only the last newline.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Sara** “The terminating zero follows 33. The newline check rejects the incomplete record.”

*Next question on @image1 · How do two characters become an integer?*

*Leave the [written exercise](../../../start/visitor-restore-c/06-restore-lines.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/06-restore-lines.md) · [Previous episode](865-restore-name.md) · [Next episode](867-restore-end.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “They look identical in my editor”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# They look identical in my editor

**Episode 866** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the LF line ending with CRLF and explain the reader’s format rule.

## 0:00–0:27 · A puzzling pair

*Islam (@image3) opens two practice files side by side. Sammy (@image2) sits at the next desk.*

**Islam.** Sammy, can you see a difference? I’ve changed the font, made it bigger, even counted the letters.

**Sammy.** And what do the files say?

**Islam.** Book one. Zero. End. Exactly the same.

**Sammy.** Let’s try counting something the editor normally does for you.

## 0:27–1:11 · Beyond the last letter

*Zoom to @image1. Islam points immediately after the digit on the top line.*

![The same three lines are stored with either LF or CR followed by LF.](../../../assets/illustrations/visitor-restore/restore-lines-start.png)

**Sammy.** When you press Enter, what happens on screen?

**Islam.** I go down a line and start again on the left.

**Sammy.** Right. One of these files records that with a single line feed. The other uses a carriage return and a line feed together.

**Islam.** One extra byte on each line. I’ve got three lines, so that’s three extra bytes.

**Sammy.** Let’s see whether you’re right.

## 1:11–1:45 · Three more bytes

*Cut to @image1. Let Islam read the size difference first.*

![The CRLF sample has three more bytes and fails the first line check.](../../../assets/illustrations/visitor-restore/restore-lines-result.png)

**Islam.** Three. I expected that. I didn’t expect it to complain about BOOK one.

**Sammy.** Where did we first meet the extra byte?

**Islam.** Straight after the one.

**Sammy.** Exactly. We agreed this reader would take a single line feed. Both files might look lovely in your editor.

## 1:45–2:02 · A useful note

*Islam labels the two paper copies LF and CRLF.*

**Islam.** Next time I’ll check the line endings before I start changing people’s names.

**Sammy.** Please do. The names might be absolutely fine.

[Work through the example](../../../start/visitor-restore-c/06-restore-lines.md) · [Previous episode](865-restore-name.md) · [Next episode](867-restore-end.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If even the last pair of digits is refused, check for the required final newline.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/06-restore-lines.md) on screen.*

**Sammy** “Here’s a question for the next step. How do two characters become an integer?”
-->
