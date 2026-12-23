<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/572-badge-preview.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 572 · Why does the mean have a decimal part?

[Step 16 · Read and validate three scores in C](../../../start/reading-input-c/16-badge-preview.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why does the mean have a decimal part?”

**Sammy** “The cast converts the sum before division. Without it, integer division would discard the remainder before printing.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-16.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < count; ++i) sum += scores[i];
    printf("Mean: %.2f\n", (double)sum / count);
    return 0;
~~~

**Islam** “Could I put the conversion around the whole division?”

**Sammy** “By then the two integers would already have been divided and the fraction lost. Convert the sum first. Division keeps the fraction and the format rounds the displayed result to two decimal places.”

## 1:00–1:40 · Work through the example

**Sammy** “Calculate 178 divided by 3. Compare it with the displayed value for the original scores.”

*On @image1, write 178 over 3. Compare integer division with the division in the listing before revealing the two decimal places.*

## 1:40–2:10 · Check the answer

**Islam** “The mean rounds to 59.33. The sum and the count were both integers.”

**Islam** “How can we check whether fifty-nine point three three is reasonable?”

**Sammy** “Multiply fifty-nine by three. You get 177. There’s one left over from 178, so the exact answer is fifty-nine and one third. The display rounds it to two decimal places.”

*Show this trace on @image1 after the answer.*

~~~text
72 + 73 + 33 = 178        178 / 3.0 ≈ 59.33
~~~

*Leave the [written exercise](../../../start/reading-input-c/16-badge-preview.md) on screen.*

[Work through the example](../../../start/reading-input-c/16-badge-preview.md) · [Previous episode](571-desk-keys.md) · [Next episode](573-shared-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which number is the visitor about to approve?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which number is the visitor about to approve?

**Episode 572** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the same quantity rule in a GTK form and clear any preview invalidated by an edit.

## 0:00–0:42 · Two numbers

*Sara (@image5) puts a sketch in front of Sammy (@image2). Islam (@image3) looks over his shoulder.*

**Sara.** Can you spot what’s wrong with this screen?

**Sammy.** I’m looking at Islam’s name. That looks all right.

**Islam.** Up here it says three copies. Down at the bottom it says two. Which one am I about to approve?

**Sara.** The bottom one is the preview I made before I changed the number.

**Sammy.** And how long should that old preview stay there?

**Islam.** As soon as I change anything, I’d like it to disappear.

## 0:42–1:26 · A correction

*Show the first form on @image1. Islam points at the letter after the number.*

![A GTK mock-up shows the name Islam, quantity 2x and the reminder Use a count from 1 to 5.](../../../assets/illustrations/visitor-input/badge-preview-start.png)

**Sammy.** Let’s try a mistake we already know about. Put two and an X in the box and press Enter.

**Sara.** It’s asking for a count between one and five. Just like the terminal exercise.

**Sammy.** We’re using the very same C function to check it. Only the place we get the text from has changed.

**Islam.** I’m going to type three now. I haven’t asked for a preview yet. What should the line underneath say?

**Sara.** Check the details.

## 1:26–1:56 · A fresh preview

*Replace @image1 on the click. Keep the name, quantity and preview visible together.*

![The GTK form shows Islam, a quantity of 3, and the result Islam | Copies: 3.](../../../assets/illustrations/visitor-input/badge-preview-result.png)

**Islam.** Now I’ve clicked Preview, and I can see three in both places.

**Sammy.** Would you mind changing just one letter in the name?

**Islam.** The old preview’s gone again. Good. It wouldn’t be much use having the right number of badges if they had somebody else’s name on them.

## 1:56–2:19 · The next question

*Sara turns the sketch over.*

**Sara.** What if two visitors arrive together? How do we keep the first person’s details while we enter the second?

**Sammy.** Draw me two rows on that sheet. Leave enough room for both names. We’ll start there.

[Work through the example](../../../start/reading-input-c/16-badge-preview.md) · [Previous episode](571-desk-keys.md) · [Opening series](index.md)

[Next episode · Sammy, why have I got two badges with my name on them?](573-shared-line.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Enter 72 on the first line. Keep 73 and 33 ready for the next two prompts. Give each value its own line so we can follow it from the keyboard into memory.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/16-badge-preview.md) on screen.*
-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the prompt repeats, check for unwanted characters after the number.”
-->
