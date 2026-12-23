<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/611-one-word-prompt.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 611 · Can equal lengths hide different words?

[Step 7 · Compare complete words in a string](../../../start/visitor-words-c/07-one-word-prompt.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can equal lengths hide different words?”

**Sammy** “The byte comparison checks the contents after the lengths agree.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
            puts("Whole word");
~~~

**Islam** “Why make a second comparison once the lengths agree?”

**Sammy** “Both words have five letters. The length tells you how many bytes to compare. The first pair of letters already differs, so the comparison won’t return zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare hello with world.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Islam** “The first letter differs. The search continues.”

*Next question on @image1 · How does the next pass make progress?*

*Leave the [written exercise](../../../start/visitor-words-c/07-one-word-prompt.md) on screen.*

[Work through the example](../../../start/visitor-words-c/07-one-word-prompt.md) · [Previous episode](610-check-word.md) · [Next episode](612-which-search.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Are you sure Islam isn’t on the list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Are you sure Islam isn’t on the list?

**Episode 611** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a cancelled search, an invalid question and a complete question that found no match.

## 0:00–0:43 · A misleading reply

*Islam (@image3) holds up a badge. Sammy (@image2) glances at the screen, then at the badge.*

**Islam.** You know what would annoy me, Sammy? If I typed my own name, exactly the way I've got it here, and you told me I wasn't on the list.

**Sammy.** I'd be annoyed as well. Show me which question you were answering.

**Islam.** This one. Type one word from the badge. Oh, I've given you both words.

**Sammy.** Yes. Now what would have been a more useful reply?

**Islam.** Tell me to try just one of them.

## 0:43–1:22 · Work out which question to ask

*Zoom to @image1. Sammy follows the panels with Islam.*

![An empty answer cancels. Two words need a reminder. A single word leads to a search.](../../../assets/illustrations/visitor-words/one-word-prompt-start.png)

**Sammy.** Let's think it through. If you haven't typed anything at all and you press Enter, what do you want me to do?

**Islam.** Let me cancel.

**Sammy.** Fine. If you've given me two words?

**Islam.** Ask me to choose one. And maybe give me an example.

**Sammy.** Exactly. Only when you've given me something I can look for should I go ahead and tell you whether I found it.

## 1:22–1:46 · Try the example

*Show @image1. Islam points to the reminder and then types the shorter answer.*

![The first run asks for one word. A second run with ali finds it at byte 6.](../../../assets/illustrations/visitor-words/one-word-prompt-result.png)

**Islam.** That's much clearer. I can see what to do. I'll put in Ali this time.

**Sammy.** And there's the place where we found it.

**Islam.** So the first time round you hadn't actually checked my name at all.

## 1:46–2:07 · What if both words matter?

*Islam turns the badge round so Sammy can read the entire name.*

**Sammy.** That's right. And if you really do want to search for both words together, you should be able to do that as well. Let's give you the choice before you type anything.

[Work through the example](../../../start/visitor-words-c/07-one-word-prompt.md) · [Previous episode](610-check-word.md) · [Next episode](612-which-search.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Mark the comma and space in hello, world. Count the letters between the start and the first mark. Start again after the second mark.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/07-one-word-prompt.md) on screen.*

**Sammy** “Here’s a question for the next step. How does the next pass make progress?”
-->
