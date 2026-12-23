<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/748-note-draft.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 748 · Can we undo the exchange?

[Step 8 · Pass values and addresses to a function](../../../start/visitor-recheck-c/08-note-draft.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can we undo the exchange?”

**Sammy** “Swapping twice with the same pair restores the starting order. Both calls operate on the caller’s objects.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    swap(&x, &y);
    printf("After pointers: %d %d\n", x, y);
    return 0;
~~~

**Adam** “Does the second call need the original numbers as arguments?”

**Sammy** “The addresses haven’t changed. The second call reads the current contents from those same locations and exchanges them again. Trace the two values after each call.”

## 1:00–1:40 · Work through the example

**Sammy** “Insert a second call to swap with the same addresses before the last printf.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Adam** “The last line changes to 1 and 2. The earlier lines stay the same.”

**Sammy** “Check for an ampersand in the call and a dereference in the assignment.”

*Leave the [written exercise](../../../start/visitor-recheck-c/08-note-draft.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/08-note-draft.md) · [Previous episode](747-note-outcomes.md) · [Next episode](749-morning-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happened to Dana’s extra badge?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happened to Dana’s extra badge?

**Episode 748** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Prepare a draft from the current register and show that an unrelated change survives.

## 0:00–0:37 · A different visitor

*Islam (@image3) looks over Sammy’s (@image2) shoulder in the Umicom office.*

**Islam.** Sammy, can you put Dana's badge back, please?

**Sammy.** Dana's? I've been working on Sam Lee's request all morning.

**Islam.** That's what I thought. I put Dana down for three. On the sheet you've just handed me she's back to two.

**Sammy.** Let me see that. Ah, I know what I've done. I made my change on a copy I took this morning.

## 0:37–1:15 · Start from the right page

*Zoom to @image1. Islam rests a pencil under Dana’s row on the left.*

![The latest list has three for Dana. The draft keeps that three and changes only R-0137.](../../../assets/illustrations/visitor-recheck/note-draft-start.png)

**Sammy.** This is the latest list. How many have we got for Dana here?

**Islam.** Three.

**Sammy.** Good. Leave that page exactly as it is. We'll make a fresh copy of the whole thing. Now I'll find Sam's reference on the copy and put five beside it.

**Islam.** Before you show me Sam's order, let me see Dana's.

## 1:15–1:39 · Check every line

*Switch @image1 to the two quantity columns. Read down the middle row first.*

![Both columns show one for R-0042 and three for Dana. R-0137 changes from three to five.](../../../assets/illustrations/visitor-recheck/note-draft-result.png)

**Sammy.** Three and three. Happy?

**Islam.** Yes. And the other Sam Lee still has one. Only the last line has changed.

**Sammy.** That's what I should have checked the first time.

## 1:39–2:03 · Put the papers in order

*Sammy puts the old slip beside the new draft.*

**Islam.** So what was the morning copy good for?

**Sammy.** It told us what Sam's order looked like when we started. For everybody else's orders, we needed the latest list.

[Work through the example](../../../start/visitor-recheck-c/08-note-draft.md) · [Previous episode](747-note-outcomes.md) · [Opening series](index.md)

[Next episode · Can you read my order back to me?](749-morning-slip.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Changing the local copies leaves the first row intact. Writing through the pointers exchanges it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/08-note-draft.md) on screen.*
-->
