<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/864-restore-twice.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 864 · When should we inspect the buffer?

[Step 4 · Validate complete lines before storing scores](../../../start/visitor-restore-c/04-restore-twice.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, when should we inspect the buffer?”

**Sammy** “A failed read provides no new complete line to process. The return value is checked before examining any byte.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        char line[4];
        if (!fgets(line, sizeof line, in)) return 0;
        if (line[0] < '0' || line[0] > '9' ||
~~~

**Islam** “Could I look at the first character to see whether the read succeeded?”

**Sammy** “Use the function’s return value first. After a failed read you have no new string to inspect. This branch leaves the function before checking either digit.”

## 1:00–1:40 · Work through the example

**Sammy** “Set the input to the empty string. Trace the first read.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Islam** “The function returns zero immediately. The receiver remains unchanged.”

*Next question on @image1 · How does a one-digit line fail?*

*Leave the [written exercise](../../../start/visitor-restore-c/04-restore-twice.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/04-restore-twice.md) · [Previous episode](863-restore-cut.md) · [Next episode](865-restore-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is number 41 allowed twice on the phone?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is number 41 allowed twice on the phone?

**Episode 864** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a repeated enquiry from two entries that share one identity.

## 0:00–0:26 · A challenge

*Islam (@image3) catches Sammy (@image2) walking past the office reception desk.*

**Islam.** Sammy, yesterday I rang you twice about order forty-one and you were quite happy with it.

**Sammy.** I was. Have I done something wrong?

**Islam.** Well, your program’s complaining now. It says repeated order number. I thought we’d settled this.

## 0:26–1:08 · Hold the two entries up

*Zoom to @image1. Cover the right side for the first question.*

![Two rows use number 41 in each book. One pair agrees and the other pair disagrees.](../../../assets/illustrations/visitor-restore/restore-twice-start.png)

**Sammy.** When you rang me the second time, how many orders had you actually placed?

**Islam.** One. I was checking you’d received it.

**Sammy.** Exactly. How many times did I write it in the book?

**Islam.** Once. Oh, I see. This file’s got two rows for the same order.

**Sammy.** And if someone added the quantities together?

**Islam.** Dana would get four instead of two.

## 1:08–1:46 · A different kind of disagreement

*Reveal the second pair, then cut to the decisions on @image1.*

![The reader rejects both duplicate numbers and preserves Jo on each attempt.](../../../assets/illustrations/visitor-restore/restore-twice-result.png)

**Sammy.** Now look at the other file. I’m asking you for forty-one. Whose name are you going to read back to me?

**Islam.** I’ve got Dana and Sam. I’d have to ask somebody which one’s correct.

**Sammy.** That’s why we stop at the second appearance. We can’t settle it from the file alone.

## 1:46–2:09 · Two questions

*Islam puts the phone on the desk beside the paper book.*

**Islam.** So I can ask you about forty-one as many times as I like.

**Sammy.** You certainly can.

**Islam.** But if I’m giving you a list of orders, forty-one should be in there once.

**Sammy.** Exactly.

[Work through the example](../../../start/visitor-restore-c/04-restore-twice.md) · [Previous episode](863-restore-cut.md) · [Next episode](865-restore-name.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw two rows of three cells. Leave the receiving row at zero while you check each line. Move the values only after the final read confirms the end.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/04-restore-twice.md) on screen.*

**Sammy** “Here’s a question for the next step. How does a one-digit line fail?”
-->
