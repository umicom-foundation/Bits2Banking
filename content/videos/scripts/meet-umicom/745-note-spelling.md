<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/745-note-spelling.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 745 · What does the ampersand pass?

[Step 5 · Pass values and addresses to a function](../../../start/visitor-recheck-c/05-note-spelling.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what does the ampersand pass?”

**Sammy** “The address operator produces a pointer. Each parameter receives a copy of an address.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("After copies: %d %d\n", x, y);
    swap(&x, &y);
    printf("After pointers: %d %d\n", x, y);
~~~

**Adam** “Does C stop passing by value when we use pointers?”

**Sammy** “C still passes values. This time the values are addresses. The function can use each copied address to reach an integer that belongs to main.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw arrows from a to x and from b to y in a fresh diagram.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Adam** “Both arrows point to variables that are still alive in main.”

*Next question on @image1 · Why is tmp an integer here?*

*Leave the [written exercise](../../../start/visitor-recheck-c/05-note-spelling.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/05-note-spelling.md) · [Previous episode](744-note-position.md) · [Next episode](746-note-lost.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the total be right and the badge still be wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the total be right and the badge still be wrong?

**Episode 745** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Demonstrate why the current spelling must be checked before announcing that an order is complete.

## 0:00–0:34 · Listen to the name

*Sammy (@image2) turns away from the screen. Islam (@image3) holds the two practice orders in the Umicom office.*

**Sammy.** Islam, read me the name on the first order, please.

**Islam.** Sam Lee.

**Sammy.** And the one on the screen?

**Islam.** Sam Li.

**Sammy.** How many badges did we ask for?

**Islam.** Five. And there are five on the screen.

**Sammy.** Lovely. Shall I print them?

**Islam.** I'd turn around first if I were you.

## 0:34–1:19 · Look at the last two letters

*Zoom to @image1. Islam points to Lee, then Li.*

![Both cards carry R-0137. The name changes from Sam Lee to Sam Li.](../../../assets/illustrations/visitor-recheck/note-spelling-start.png)

**Sammy.** Oh, look at that. I couldn't tell the difference when you read them out.

**Islam.** I did wonder how you were going to spell it with your back to the screen.

**Sammy.** That's a fair question. Now imagine I wrote a program that looked at the quantity first. It sees five. We asked for five. What might it tell me?

**Islam.** All done. And you'd never get round to reading the name.

## 1:19–1:44 · Ask in a different order

*Switch @image1 to the two spellings and the message.*

![The old name is Sam Lee. The latest name is Sam Li. The desk says Check the name.](../../../assets/illustrations/visitor-recheck/note-spelling-result.png)

**Sammy.** Exactly. So we check the reference, read the name and then deal with the quantity. What's the program asking us to check?

**Islam.** The name. It hasn't decided which one's correct.

## 1:44–2:05 · Wait before printing

*Sammy slides the two slips back to Islam.*

**Sammy.** Can we check the original spelling with Sam?

**Islam.** Yes. And this time I'll ask him to spell it, one letter at a time.

[Work through the example](../../../start/visitor-recheck-c/05-note-spelling.md) · [Previous episode](744-note-position.md) · [Next episode](746-note-lost.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Changing the local copies leaves the first row intact. Writing through the pointers exchanges it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/05-note-spelling.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is tmp an integer here?”
-->
