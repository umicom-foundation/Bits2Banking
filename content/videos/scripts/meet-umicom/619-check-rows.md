<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/619-check-rows.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 619 · How do I locate the final occurrence?

[Step 7 · Use an index to read a search result](../../../start/visitor-results-c/07-check-rows.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do I locate the final occurrence?”

**Sammy** “The second search uses exactly the character already found. That earlier success guarantees a last occurrence in the unchanged text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("From here: %s\n", found);
    const char *last = strrchr(text, 'o');
    printf("Last index: %td\n", last - text);
~~~

**Islam** “Do both searches have to use the same letter?”

**Sammy** “For this comparison, yes. The successful first search then guarantees that a last occurrence exists too. If you change just one search, that guarantee disappears.”

## 1:00–1:40 · Work through the example

**Sammy** “Change both searches to the letter l. Mark the first and last occurrence, including the one in world.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Islam** “The first index becomes 2 and the last 10. Keep the two search arguments identical.”

*Next question on @image1 · Does a distance of zero mean failure?*

*Leave the [written exercise](../../../start/visitor-results-c/07-check-rows.md) on screen.*

[Work through the example](../../../start/visitor-results-c/07-check-rows.md) · [Previous episode](618-order-results.md) · [Next episode](620-open-result.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did you put ninety-nine in a list of two results?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did you put ninety-nine in a list of two results?

**Episode 619** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Verify both the selected position and the refusal of invalid choices before using a live list.

## 0:00–0:34 · A number nobody can choose

*Sara (@image5) sees 99 written several times on Sammy's (@image2) worksheet.*

**Sara.** Sammy, can I ask why you've got ninety-nine written there? We're only looking at two results.

**Sammy.** Good. That means if I find ninety-nine in the answer, you'll know straight away it couldn't have come from either of those two requests.

**Sara.** So you put it there yourself?

**Sammy.** Yes. Let me show you what I'm checking.

## 0:34–1:19 · Use a marker

*Zoom to @image1. Sammy points to the first and last choices.*

![For two results the choices 0 and 3 must be refused. Rows 1 and 2 point to indexes 0 and 2.](../../../assets/illustrations/visitor-results/check-rows-start.png)

**Sammy.** Let's say I ask for row zero. What should the program do?

**Sara.** Tell you there isn't a row zero.

**Sammy.** Right. And I've asked the function to leave my number alone when it can't give me a position. What should I find in there?

**Sara.** Ninety-nine. And the same thing if you try row three.

**Sammy.** Precisely. Now try row one. That gives me a perfectly good position of zero. I need to check the answer and the position separately.

## 1:19–1:51 · The other two checks

*Show @image1. Sara counts the four choices on the worksheet.*

![The expected summary says 6 of 6 checks agree.](../../../assets/illustrations/visitor-results/check-rows-result.png)

**Sara.** You've got six checks here. Where did the other two come from?

**Sammy.** I shortened the original list on purpose and tried to open a request that was no longer there. Then I did a search that brought back nothing at all.

**Sara.** And asked for the first result anyway?

**Sammy.** I did.

## 1:51–2:15 · Catch a wrong expectation

*Sara takes Sammy's pencil.*

**Sara.** Let me change just one of these numbers and see if your check finds it.

**Sammy.** Go ahead. Make a separate copy of the exercise first. Then tell me which result the program asks you to look at.

[Work through the example](../../../start/visitor-results-c/07-check-rows.md) · [Previous episode](618-order-results.md) · [Next episode](620-open-result.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Put your finger on the h in hello, world. Call that position zero. Move right one character at a time and include the space after the comma.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/07-check-rows.md) on screen.*

**Sammy** “Here’s a question for the next step. Does a distance of zero mean failure?”
-->
