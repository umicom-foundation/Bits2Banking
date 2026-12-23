<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/618-order-results.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 618 · Why does one pointer print several characters?

[Step 6 · Use an index to read a search result](../../../start/visitor-results-c/06-order-results.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why does one pointer print several characters?”

**Sammy** “The %s conversion starts at the supplied address and continues until the string terminator. To print one character use %c and read the value at the address.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("First index: %td\n", found - text);
    printf("From here: %s\n", found);
    const char *last = strrchr(text, 'o');
~~~

**Sara** “What changes when I add a star in front of found?”

**Sammy** “The star reads one character at the address. Pair that character with the character conversion. For the string conversion, pass the address so printing can continue to the end of the string.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace the second printf conversion with %c and its argument with \*found. Run it again.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Sara** “The line now contains just the letter o after its label. Restore %s and found together.”

*Next question on @image1 · How do I locate the final occurrence?*

*Leave the [written exercise](../../../start/visitor-results-c/06-order-results.md) on screen.*

[Work through the example](../../../start/visitor-results-c/06-order-results.md) · [Previous episode](617-same-spelling.md) · [Next episode](619-check-rows.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we put these names in order and keep the tickets?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we put these names in order and keep the tickets?

**Episode 618** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use insertion sort on a list of positions and preserve the original order of equal names.

## 0:00–0:36 · Three slips to sort

*Sammy (@image2) puts three slips in front of Adam (@image4). Each one has a name and a ticket number.*

**Sammy.** Adam, you're going to do a little sorting for me. One rule. You can move the slips, but please leave my original list alone.

**Adam.** Shall I put them in order by name?

**Sammy.** Please. Leave the first one where it is for a moment. Pick up the second slip. Where would you put Alina Noor?

**Adam.** In front of Islam Ali.

## 0:36–1:23 · Make room for one slip

*Show @image1. Sammy holds ticket four above the table as Adam moves the two earlier slips to the right.*

![The order 1, 3, 4 becomes 3, 1, 4 and then 4, 3, 1.](../../../assets/illustrations/visitor-results/order-results-start.png)

**Sammy.** Good. Now I've got Ali Hassan. Which comes first, Ali Hassan or Alina Noor?

**Adam.** They both start with Ali.

**Sammy.** Exactly. Look at what comes straight after that. A space on this one and an n on the other. In the comparison we're using here, the space comes first.

**Adam.** So I'll move those two across and put Ali Hassan at the front.

**Sammy.** That's the idea behind insertion sort. Pick up one item, make room for it and put it where it belongs.

## 1:23–1:42 · Compare the first entries

*Zoom to @image1. Adam reads the top line, then the last line.*

![The results begin with Ali Hassan on ticket 4. The original first request remains Islam Ali.](../../../assets/illustrations/visitor-results/order-results-result.png)

**Adam.** My first result is ticket four. Your first request is still Islam Ali.

**Sammy.** Exactly what I wanted. All we moved were the positions in the results.

## 1:42–2:05 · A tie

*Sammy hands Adam two slips with the same name.*

**Adam.** Do I move the second one in front of the first if they're equal?

**Sammy.** Leave the one that came earlier in front. Try it with two identical names and read the ticket numbers afterwards.

[Work through the example](../../../start/visitor-results-c/06-order-results.md) · [Previous episode](617-same-spelling.md) · [Next episode](619-check-rows.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the first search fails, stop before subtracting pointers.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/06-order-results.md) on screen.*

**Sammy** “Here’s a question for the next step. How do I locate the final occurrence?”
-->
