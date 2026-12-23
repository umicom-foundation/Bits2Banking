<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/561-name-edges.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 561 · Why give the reader a size?

[Step 5 · Read and validate three scores in C](../../../start/reading-input-c/05-name-edges.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why give the reader a size?”

**Sammy** “The size limits how much text can enter the array, including its terminating zero. This exercise assumes ordinary typed text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
~~~

**Adam** “Can I type sixty-four digits in this array?”

**Sammy** “Reserve one space for the zero byte first. That leaves sixty-three characters. This program also needs to see the newline in the same read. Leave one more space for it.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the maximum digits that leave room for both newline and terminator.”

*On @image1, draw the input buffer. Show each digit, the newline and the terminating zero in separate cells. Pause before changing any byte.*

## 1:40–2:10 · Check the answer

**Adam** “The 64 cells have room for 62 digits and both ending bytes. A score uses far fewer.”

**Adam** “If I type sixty-three digits and press Enter, where’s the newline?”

**Sammy** “The read has room for 63 characters and the zero byte. The newline is still waiting in the input stream. This program detects its absence and stops.”

*Show this trace on @image1 after the answer.*

~~~text
62 digits + 1 newline + 1 zero byte = 64
~~~

*Next question on @image1 · What if the input ends early?*

*Leave the [written exercise](../../../start/reading-input-c/05-name-edges.md) on screen.*

[Work through the example](../../../start/reading-input-c/05-name-edges.md) · [Previous episode](560-greeting-line.md) · [Next episode](562-short-field.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do you see a space at the end of a name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do you see a space at the end of a name?

**Episode 561** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trim spaces and tabs at the edges of a line while preserving the original spelling inside it.

## 0:00–0:34 · A crooked column

*Islam (@image3) puts a ruler against two badge proofs. Sammy (@image2) watches her move it to the left edge.*

**Islam.** Can you see what I mean? The names are supposed to start here. Sara’s starts a little bit further along.

**Sammy.** Did you enter them both the same way?

**Islam.** No. I typed mine and copied Sara’s out of a list.

**Sammy.** Do you mind if I put something either side of the name for a moment?

## 0:34–1:10 · The two brackets

*Put the two bracketed lines on @image1. Cover the corrected line until Islam has counted the gaps.*

![Brackets expose two spaces before Sara and two after Ali. The revised display keeps the space between the words.](../../../assets/illustrations/visitor-input/name-edges-start.png)

**Islam.** Ah, now I can see it. There are two spaces just inside that first bracket.

**Sammy.** What about the other end?

**Islam.** I’d never have noticed those. Two more. I suppose you want me to take all the spaces out?

**Sammy.** Read me the name if I do that.

**Islam.** SaraAli. No, that’s no good. We want the one between the words.

## 1:10–1:48 · Start at the edges

*Show the terminal on @image1. Sammy points to the first S and the final i.*

![Received shows two outside spaces at each edge. Badge shows Sara Ali with no outside spaces.](../../../assets/illustrations/visitor-input/name-edges-result.png)

**Sammy.** Start your finger at the first bracket. Move past the spaces and stop at the first letter. Now come in from the other end and stop at the last letter. What would you like to keep?

**Islam.** Everything between my fingers, including the letters I’m pointing at.

**Sammy.** Exactly. That’s what the two loops are doing. Neither of them goes through the middle changing the spelling.

## 1:48–2:12 · The empty badge

*Islam holds a blank badge against the ruler.*

**Islam.** What happens if I paste nothing but spaces?

**Sammy.** Where would your fingers finish?

**Islam.** They’d meet. There wouldn’t be a name left.

**Sammy.** And that’s when we ask for one. We can put the ruler away now.

[Work through the example](../../../start/reading-input-c/05-name-edges.md) · [Previous episode](560-greeting-line.md) · [Next episode](562-short-field.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The sum is 178. The mean is about 59.33.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/05-name-edges.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the input ends early?”
-->
