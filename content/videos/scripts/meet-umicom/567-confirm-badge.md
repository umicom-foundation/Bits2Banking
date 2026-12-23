<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/567-confirm-badge.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 567 · What if I type a decimal point?

[Step 11 · Read and validate three scores in C](../../../start/reading-input-c/11-confirm-badge.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what if I type a decimal point?”

**Sammy** “An integer conversion stops at the first unrecognised character. The program checks for unused text after the digits.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-11.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
~~~

**Adam** “Why refuse the number if the first two digits were valid?”

**Sammy** “The conversion can finish before the text ends. Read the character where it stopped. A decimal point or a trailing space fails this program’s requirement that the entire line be consumed.”

## 1:00–1:40 · Work through the example

**Sammy** “Enter 72.5 and then 72 followed by a space.”

*On @image1, keep the entered text visible. Mark the first unconverted character and follow the checks in the order written.*

## 1:40–2:10 · Check the answer

**Adam** “Both answers leave text behind and are refused. Leading white space is accepted.”

**Adam** “Can you show me exactly where it stopped?”

**Sammy** “Count two places from the start of 72.5. That puts the end pointer on the full stop. With a space after 72, the pointer lands on that space.”

*Show this trace on @image1 after the answer.*

~~~text
Input = 72.5     converted part = 72     unread part = .5
~~~

*Next question on @image1 · Can a long string of digits fit in a long?*

*Leave the [written exercise](../../../start/reading-input-c/11-confirm-badge.md) on screen.*

[Work through the example](../../../start/reading-input-c/11-confirm-badge.md) · [Previous episode](566-copy-count.md) · [Next episode](568-revise-badge.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is the first letter enough to confirm a request?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is the first letter enough to confirm a request?

**Episode 567** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Require a complete explicit yes or no and distinguish cancellation from unexpected input termination.

## 0:00–0:36 · An unexpected yes

*Sara (@image5) brings Sammy (@image2) a paper preview. Islam (@image3) sits at the keyboard.*

**Sara.** There’s one question left. Do you want us to print this?

**Islam.** Yesterday I would have said yes. Today I’d like you to change the spelling first.

**Sammy.** Sara, what would happen if your program only looked at the very first letter of what Islam just said?

**Sara.** Yesterday starts with Y. Oh dear. That would have counted as a yes.

## 0:36–1:14 · The visitor’s choices

*Put @image1 on the screen. Sara points to each acceptable answer.*

![Y confirms, N cancels, any other complete line leads back to the question.](../../../assets/illustrations/visitor-input/confirm-badge-start.png)

**Sara.** Shall I put the two choices on the screen? Capital Y for yes. Capital N for no.

**Islam.** What if I press Enter by mistake?

**Sara.** I’ll ask you again.

**Sammy.** Good. Can we tell the difference between pressing Enter and the input ending altogether?

**Sara.** Yes. We’ve got a result from the line reader for that. If the input ends, we stop. Nobody has said yes.

## 1:14–1:45 · Compare the whole reply

*Show @image1 and wait for Islam to read the reply to Yes.*

![The answer Yes is refused. N on its own cancels the badge.](../../../assets/illustrations/visitor-input/confirm-badge-result.png)

**Islam.** I’ve written the whole word Yes and you’ve turned me down.

**Sammy.** We could design a different prompt that accepts the whole word. For this one, what did Sara put in the instructions?

**Islam.** A single letter. All right, N this time.

**Sara.** Cancelled. And I haven’t sent anything to a printer.

## 1:45–2:19 · A decision the visitor can see

*Sammy points to the printed preview.*

**Sammy.** Look at the comparison in the program. It checks every character. That little zero after the comparison means the strings matched.

**Islam.** In that case I’m happy to try again when you’ve changed the spelling.

**Sara.** It would be nice if you could make that change yourself. Let me show you what we’re doing with the quantity.

[Work through the example](../../../start/reading-input-c/11-confirm-badge.md) · [Previous episode](566-copy-count.md) · [Next episode](568-revise-badge.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The sum is 178. The mean is about 59.33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/11-confirm-badge.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a long string of digits fit in a long?”
-->
