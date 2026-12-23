<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/743-note-value.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 743 · Why keep a temporary value?

[Step 3 · Pass values and addresses to a function](../../../start/visitor-recheck-c/03-note-value.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why keep a temporary value?”

**Sammy** “The assignment to a overwrites its previous value. Saving it first lets b receive it later.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int tmp = a;
    a = b;
~~~

**Sara** “What would happen if I just wrote one assignment after the other?”

**Sammy** “After the first assignment the two parameters hold the same number. Save the original first value before that happens so you still have it for the second assignment.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace a = b and then b = tmp. Compare your numbers with the first line.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Sara** “Inside the function a is 2 and b is 1.”

*Next question on @image1 · Where did the exchange go?*

*Leave the [written exercise](../../../start/visitor-recheck-c/03-note-value.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/03-note-value.md) · [Previous episode](742-note-now.md) · [Next episode](744-note-position.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can a pointer remember yesterday’s order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a pointer remember yesterday’s order?

**Episode 743** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Demonstrate the difference between copying a structure and keeping its address.

## 0:00–0:33 · Two cards and a pen

*Sara (@image5) brings Sammy (@image2) two blank cards in the Umicom office.*

**Sara.** Sammy, you said you'd show me a pointer. I thought we'd need the computer.

**Sammy.** We will. First, write Sam Lee on this card and put three beside it. Copy that onto the other card.

**Sara.** Done.

**Sammy.** Leave your finger pointing at the first one. Whatever I do, keep pointing at that card.

## 0:33–1:09 · Change what the finger finds

*Zoom to @image1. Sammy changes the quantity on the first card.*

![The copied entry still holds 3. The pointer leads to the current entry which now holds 4.](../../../assets/illustrations/visitor-recheck/note-value-start.png)

**Sammy.** What does your copy say?

**Sara.** Three.

**Sammy.** And what's under your finger?

**Sara.** Four. Hang on, I haven't moved my hand.

**Sammy.** Exactly. You're pointing to exactly the same place. I've changed what you'll find when you look there.

**Sara.** And my other card still says three because you never touched it.

## 1:09–1:44 · Read the two lines

*Switch @image1 to the terminal. Pause between the two values.*

![The saved copy prints 3 and the pointer reads 4.](../../../assets/illustrations/visitor-recheck/note-value-result.png)

**Sammy.** Look at the program now. The first line reads the copy we made earlier. The second follows the pointer.

**Sara.** Can I ask something? If I made my copy now, would that one say four as well?

**Sammy.** It would. That's why we make the copy when we first open the order.

## 1:44–2:10 · Which one do we need?

*Sara slides both cards under the monitor.*

**Sara.** So to find out if anything changed, I need the old copy and another look at the order.

**Sammy.** Exactly. A finger pointing at the order can't tell you what was there yesterday.

[Work through the example](../../../start/visitor-recheck-c/03-note-value.md) · [Previous episode](742-note-now.md) · [Next episode](744-note-position.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check for an ampersand in the call and a dereference in the assignment.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/03-note-value.md) on screen.*

**Sammy** “Here’s a question for the next step. Where did the exchange go?”
-->
