<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/615-choose-row.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 615 · Does the search return a number?

[Step 3 · Use an index to read a search result](../../../start/visitor-results-c/03-choose-row.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, does the search return a number?”

**Sammy** “The result is a pointer to the matching character in the original array. We can use that address without copying the rest of the text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char text[] = "hello, world";
    const char *found = strchr(text, 'o');
    if (found == NULL) {
~~~

**Sara** “Could I print the pointer as though it were the index?”

**Sammy** “It identifies a location. To get a position relative to the beginning, subtract the pointer to the start of this array once you know the search succeeded.”

## 1:00–1:40 · Work through the example

**Sammy** “Mark the character that found refers to. Read the text from that point to the end.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Sara** “The pointer starts at the o in hello. It still has access to the following comma and space.”

*Next question on @image1 · What if the character is absent?*

*Leave the [written exercise](../../../start/visitor-results-c/03-choose-row.md) on screen.*

[Work through the example](../../../start/visitor-results-c/03-choose-row.md) · [Previous episode](614-save-positions.md) · [Next episode](616-replace-results.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What exactly do you want me to type?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What exactly do you want me to type?

**Episode 615** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a number against the visible results before converting it to an array position.

## 0:00–0:37 · One number on a sticky note

*Islam (@image3) sticks a note beside Sammy's (@image2) keyboard. It reads 2.*

**Sammy.** Is that the number of badges you want, the ticket you picked up or the person you saw on screen?

**Islam.** You see what I mean, Sammy? All the program said was enter a number.

**Sammy.** Fair enough. Let me change the question. I'd like you to choose a result from the list I'm showing you.

**Islam.** That's much clearer. I want the second name.

## 0:37–1:20 · Take it one step at a time

*Show @image1. Islam points at the middle panel and Sammy points to the one on the left.*

![A displayed result number of two maps to the original array index two, printed as ticket three.](../../../assets/illustrations/visitor-results/choose-row-start.png)

**Sammy.** Your answer came in as a character. We checked it was a digit and worked out the number you meant. Now, for the second result, which position do I need in our shorter array?

**Islam.** Position one. You always start at zero in there.

**Sammy.** Right. Inside position one I've got a two. That's already a position in the original array. Do I need to subtract one again?

**Islam.** No. You'd go back to the wrong person.

## 1:20–1:43 · Read back the choice

*Zoom to @image1. Islam checks the spelling against the list.*

![The second line is Alina Noor. Selecting 2 retrieves ticket 3 for Alina Noor.](../../../assets/illustrations/visitor-results/choose-row-result.png)

**Islam.** Ticket three, Alina Noor. Good. What happens if I choose four?

**Sammy.** Look at the names on your screen. Have you got a fourth one to choose?

**Islam.** No, even though we started with four people.

## 1:43–2:04 · Check the question again

*Sammy turns the sticky note over and writes 4.*

**Sammy.** Try it. Then try typing zero, just to see how we handle a number at the other end. Read the two messages. They'll tell you which part of the check you've reached.

[Work through the example](../../../start/visitor-results-c/03-choose-row.md) · [Previous episode](614-save-positions.md) · [Next episode](616-replace-results.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the first search fails, stop before subtracting pointers.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/03-choose-row.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the character is absent?”
-->
