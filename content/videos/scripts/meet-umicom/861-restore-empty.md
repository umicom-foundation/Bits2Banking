<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/861-restore-empty.md

PURPOSE:
Demonstrate check_lines.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 861 · What should remain after a failed read?

[Step 1 · Validate complete lines before storing scores](../../../start/visitor-restore-c/01-restore-empty.md) · [Program and commands](../../../start/visitor-restore-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/check_lines/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what should remain after a failed read?”

**Sammy** “Draw two rows of three cells. Leave the receiving row at zero while you check each line. Move the values only after the final read confirms the end.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/check_lines/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (!in) return 1;
    int a[3] = {0};
    int ok = fputs("72\n73\n33\n", in) >= 0 &&
~~~

**Islam** “Why begin with three zeros if the next step reads three scores?”

**Sammy** “Those zeros make the original state visible. Check whether a failed read leaves all three untouched. A partially changed result would tell us that a write reached the destination too soon.”

## 1:00–1:40 · Work through the example

**Sammy** “Omit the last score and its newline from the input string.”

*On @image1, use separate rows for the temporary and destination arrays. Leave the destination alone until the final check succeeds.*

## 1:40–2:10 · Check the answer

**Islam** “Rejected appears with three zeroes even though the first two lines were complete.”

*Next question on @image1 · Where are the first two values held?*

*Leave the [written exercise](../../../start/visitor-restore-c/01-restore-empty.md) on screen.*

[Work through the example](../../../start/visitor-restore-c/01-restore-empty.md) · [Previous episode](860-book-two.md) · [Next episode](862-restore-heading.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does a blank page mean nobody came in?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a blank page mean nobody came in?

**Episode 861** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a valid saved book with zero orders from a file of zero bytes.

## 0:00–0:32 · Two pages

*Sammy (@image2) walks into the Umicom office with two sheets. Islam (@image3) is checking the morning list.*

**Sammy.** Islam, I’m going to give you two reports. I’d like you to tell me how many visitors came in yesterday.

**Islam.** This one says none. The other one’s blank.

**Sammy.** So can I put down zero for both days?

**Islam.** No. For all I know, you never filled the second one in.

## 0:32–1:23 · Put both on screen

*Show @image1. Islam points to the zero on the left and leaves her finger there.*

![A valid book states a count of zero. The other file is entirely blank.](../../../assets/illustrations/visitor-restore/restore-empty-start.png)

**Sammy.** That’s exactly the problem I had with the program. I opened a blank file and everybody disappeared from the screen.

**Islam.** Even Jo? She was on there a minute ago.

**Sammy.** Yes. Let’s decide when that’s all right. If I ask to open the book on the left, who should be on screen?

**Islam.** Nobody. You’ve given me a proper book and it says zero.

**Sammy.** And for the other one?

**Islam.** I’d keep Jo until you find the right file.

## 1:23–1:50 · Read the two results

*Switch @image1 to the terminal. Pause twice on the words kept Jo.*

![The complete empty book clears the list. The blank file leaves Jo in place.](../../../assets/illustrations/visitor-restore/restore-empty-result.png)

**Sammy.** Take me through those numbers.

**Islam.** First time Jo’s gone. The second time she’s still there. Did you put her back in between?

**Sammy.** Yes, each check starts with exactly the same order.

## 1:50–2:09 · The real question

*Islam returns the blank page to Sammy.*

**Islam.** I’ll take the first report. Can you come back when you’ve filled this one in?

**Sammy.** That’s a much better answer than losing the whole list.

[Work through the example](../../../start/visitor-restore-c/01-restore-empty.md) · [Previous episode](860-book-two.md) · [Next episode](862-restore-heading.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The receiving array starts with three zeroes. A failed load must leave all three unchanged.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-restore-c/01-restore-empty.md) on screen.*

**Sammy** “Here’s a question for the next step. Where are the first two values held?”
-->
