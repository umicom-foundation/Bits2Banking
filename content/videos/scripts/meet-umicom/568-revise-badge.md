<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/568-revise-badge.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 568 · Can a long string of digits fit in a long?

[Step 12 · Read and validate three scores in C](../../../start/reading-input-c/12-revise-badge.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, can a long string of digits fit in a long?”

**Sammy** “The number of characters that fit in a buffer and the numeric range are different limits. A range error is checked separately.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-12.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
~~~

**Sara** “Why clear the error indicator before this call?”

**Sammy** “An earlier operation could have left a value there. Start with zero and check for a range error after conversion. A number may be too large for the type even though its text fits in the buffer.”

## 1:00–1:40 · Work through the example

**Sammy** “Use 40 nines on a system with a 64-bit long.”

*On @image1, keep the entered text visible. Mark the first unconverted character and follow the checks in the order written.*

## 1:40–2:10 · Check the answer

**Sara** “The line fits, but the number is too large to represent. The same prompt returns.”

**Sara** “Would the line itself be too long in that case?”

**Sammy** “Forty digits, a newline and a zero need 42 cells. That fits in 64. On a system with a 64-bit long, this number is too large for the conversion even though the read was complete.”

*Show this trace on @image1 after the answer.*

~~~text
Text fits     42 of 64 bytes      Conversion reports ERANGE
~~~

*Next question on @image1 · Are both ends of the interval allowed?*

*Leave the [written exercise](../../../start/reading-input-c/12-revise-badge.md) on screen.*

[Work through the example](../../../start/reading-input-c/12-revise-badge.md) · [Previous episode](567-confirm-badge.md) · [Next episode](569-answer-checks.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I make a mistake, will I lose the old number?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If I make a mistake, will I lose the old number?

**Episode 568** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a previously accepted value until a complete replacement passes the same rules.

## 0:00–0:32 · One more colleague

*Islam (@image3) reaches across the desk for the visitor list. Sammy (@image2) has a pencil and two pieces of paper.*

**Islam.** We had two people coming. I’ve just had a call. Can you make it three?

**Sammy.** You can change it yourself. But before you do, suppose you hit nine by mistake. What would you like me to show you?

**Islam.** The old number, please. I might get interrupted and forget what it was.

## 0:32–1:19 · Two places to write

*Show @image1. Sammy writes two on one slip and nine on the other.*

![An invalid proposal of 9 keeps two copies. A subsequent proposal of 3 replaces two.](../../../assets/illustrations/visitor-input/revise-badge-start.png)

**Sammy.** This is the order you’ve already agreed to. The other slip is the change you’re asking for. Which one can I rub out?

**Islam.** The nine. We can only have five anyway.

**Sammy.** Right. Now write three on that second slip. When would you replace the first number?

**Islam.** Once you’ve checked the new one.

**Sammy.** Have a look at the program. The two slips have names. Current and proposed. There’s only one line where we put the proposed value into the current one.

## 1:19–1:48 · Read the number twice

*Zoom to @image1. Pause on the second preview, then reveal three.*

![The preview still shows two after nine is refused. Three becomes the final count.](../../../assets/illustrations/visitor-input/revise-badge-result.png)

**Islam.** I tried nine. It says count unchanged. There’s my two again.

**Sammy.** What happens if you just press Enter here?

**Islam.** It says I can keep what I’ve got. That’s different from the question about confirming a badge.

**Sammy.** Exactly. We’ve made the choice clear on the screen.

## 1:48–2:16 · A corrected order

*Islam types three. Sammy replaces the first slip.*

**Islam.** Final count, three. There’s one thing I’d like to know. Tomorrow when you change this program, are you going to sit here and type all those wrong numbers again?

**Sammy.** No. That’s a very good reason to keep a list of the mistakes we’ve already tried.

[Work through the example](../../../start/reading-input-c/12-revise-badge.md) · [Previous episode](567-confirm-badge.md) · [Next episode](569-answer-checks.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the prompt repeats, check for unwanted characters after the number.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/12-revise-badge.md) on screen.*

**Sammy** “Here’s a question for the next step. Are both ends of the interval allowed?”
-->
