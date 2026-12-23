<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/605-name-edges-check.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 605 · What counts as a boundary here?

[Step 1 · Compare complete words in a string](../../../start/visitor-words-c/01-name-edges-check.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what counts as a boundary here?”

**Sammy** “Mark the comma and space in hello, world. Count the letters between the start and the first mark. Start again after the second mark.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char *key = "world";
    const char *separators = ", ";
    while (*s) {
~~~

**Islam** “Are we looking for a comma followed by a space?”

**Sammy** “Read the separator string as a set. Either character ends a word here. You can have several separators together and the next word can still start immediately after them.”

## 1:00–1:40 · Work through the example

**Sammy** “Underline both separators in the input.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Islam** “The comma comes immediately before the space.”

*Next question on @image1 · When does the scan finish?*

*Leave the [written exercise](../../../start/visitor-words-c/01-name-edges-check.md) on screen.*

[Work through the example](../../../start/visitor-words-c/01-name-edges-check.md) · [Previous episode](604-desk-search.md) · [Next episode](606-scan-spaces.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I find Ali without picking up Alina?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I find Ali without picking up Alina?

**Episode 605** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Inspect the characters next to a match before accepting a complete word.

## 0:00–0:41 · Three badges on a desk

*Islam (@image3) puts three practice badges in front of Sammy (@image2), then rearranges them.*

**Islam.** Hey Sammy, I tried your idea of putting a space after Ali. It worked beautifully for Ali Hassan. Then I lost my own name.

**Sammy.** Put yours next to his for a minute. Read the word straight after Ali on your badge.

**Islam.** There isn't one. That's the end of my name.

**Sammy.** Exactly. So we need to allow for that as well. Let's see what happens if we look both ways.

## 0:41–1:25 · Use the edges

*Zoom to @image1. Islam points first to the first letter of Ali Hassan and then to the end of Islam Ali.*

![Ali Hassan and Islam Ali have boundaries on both sides of Ali. In Alina the next letter is n.](../../../assets/illustrations/visitor-words/name-edges-check-start.png)

**Sammy.** Here, Ali starts at the very beginning. There's a space afterwards. On yours there's a space before it and the name finishes straight after it. Would you keep both?

**Islam.** Yes. And I'd leave Alina out because there's an n immediately after the i.

**Sammy.** Good. What do you think I should do if I find the letters right at the beginning? Can I still go back a place to check?

**Islam.** No. You'd be off the badge.

## 1:25–1:50 · Another kind of neighbour

*Show @image1. Hold on the last line.*

![Ali Hassan and Islam Ali are marked word. Alina and D'Ali are marked part only.](../../../assets/illustrations/visitor-words/name-edges-check-result.png)

**Sammy.** And now I've got an apostrophe in this example. For today's search we're keeping the whole spelling together. A gap can be a space or a tab.

**Islam.** So we're deciding how we'd like this particular search to work.

## 1:50–2:12 · A second chance

*Sammy writes Alina Ali on a blank card and covers the final three letters.*

**Sammy.** Yes. But I've got another problem for you. If I stop here because Alina didn't work, whose name have I missed?

**Islam.** Take your hand away. You've missed the Ali at the end.

[Work through the example](../../../start/visitor-words-c/01-name-edges-check.md) · [Previous episode](604-desk-search.md) · [Next episode](606-scan-spaces.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “This program treats a comma or a space as a separator.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/01-name-edges-check.md) on screen.*

**Sammy** “Here’s a question for the next step. When does the scan finish?”
-->
