<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/746-note-lost.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 746 · Why is tmp an integer here?

[Step 6 · Pass values and addresses to a function](../../../start/visitor-recheck-c/06-note-lost.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why is tmp an integer here?”

**Sammy** “The star follows the pointer to its integer. That value is copied before the write.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int tmp = *a;
    *a = *b;
~~~

**Sara** “Why isn’t the temporary variable a pointer as well?”

**Sammy** “We need to preserve the old number before writing a different number at the same address. The star reads the integer at that address. That integer is what we save.”

## 1:00–1:40 · Work through the example

**Sammy** “Read the line once using the arrows and replace \*a with the name it designates.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Sara** “The line saves the old value of x, which is 1.”

*Next question on @image1 · Which box changes first?*

*Leave the [written exercise](../../../start/visitor-recheck-c/06-note-lost.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/06-note-lost.md) · [Previous episode](745-note-spelling.md) · [Next episode](747-note-outcomes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which Sam Lee should I open if the slip is missing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which Sam Lee should I open if the slip is missing?

**Episode 746** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a missing original from an ambiguous list while leaving the destination alone.

## 0:00–0:45 · One Sam left

*Adam (@image4) brings a collection slip to Sammy (@image2) at the Umicom office desk.*

**Adam.** Sammy, there's only one Sam Lee on the screen now. Does that make my job easier?

**Sammy.** It might. What's the number on your piece of paper?

**Adam.** R, dash, zero one three seven.

**Sammy.** And on that one remaining order?

**Adam.** Zero zero four two. Oh. It's the other Sam.

**Sammy.** Would you give him somebody else's badges just because he happened to be the last one on the list?

**Adam.** No. I'd ask where my request went.

## 0:45–1:14 · Two experiments

*Zoom to @image1. Cover the right column, then reveal both copies of the reference.*

![On the left R-0137 is absent. On the right it occurs twice.](../../../assets/illustrations/visitor-recheck/note-lost-start.png)

**Sammy.** Good. Now try this list instead.

**Adam.** I found it. Twice. They both have my number.

**Sammy.** And which one are you going to change?

**Adam.** Neither. I want to know how we ended up with two of them.

## 1:14–1:52 · Read both messages

*Switch @image1 to the messages. Sammy points to the final zero.*

![The reference is missing in the first case. The second list needs checking. The draft stays empty.](../../../assets/illustrations/visitor-recheck/note-lost-result.png)

**Sammy.** Look at the first reply. It says the reference is missing. The second asks us to check the list. What's that last zero telling you?

**Adam.** We haven't got anything in the draft.

**Sammy.** Right. It was empty when we started. We won't put an order in there until we can tell which one belongs to this slip.

## 1:52–2:13 · Choose the next question

*Adam touches each column in turn.*

**Adam.** First list, where's my number? Second list, why have two requests got the same number?

**Sammy.** Exactly. Two different questions for the desk.

[Work through the example](../../../start/visitor-recheck-c/06-note-lost.md) · [Previous episode](745-note-spelling.md) · [Next episode](747-note-outcomes.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check for an ampersand in the call and a dereference in the assignment.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/06-note-lost.md) on screen.*

**Sammy** “Here’s a question for the next step. Which box changes first?”
-->
