<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/747-note-outcomes.md

PURPOSE:
Demonstrate swap_values.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 747 · Which box changes first?

[Step 7 · Pass values and addresses to a function](../../../start/visitor-recheck-c/07-note-outcomes.md) · [Program and commands](../../../start/visitor-recheck-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/swap_values/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which box changes first?”

**Sammy** “The right side reads y. The left side writes x. The last line writes the saved value into y.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/swap_values/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int tmp = *a;
    *a = *b;
    *b = tmp;
~~~

**Islam** “Which side of the assignment do I read first when tracing it?”

**Sammy** “Work out the value we need from the right. Then locate the destination on the left. At this pause the two caller variables hold the same number. Check what’s still in the temporary.”

## 1:00–1:40 · Work through the example

**Sammy** “Pause after the first write and record x, y and tmp.”

*On @image1, draw the caller’s variables separately from the parameters. Use arrows for pointers and record the saved integer before each exchange.*

## 1:40–2:10 · Check the answer

**Islam** “For one step both integers contain 2. The temporary still holds 1.”

*Next question on @image1 · Can we undo the exchange?*

*Leave the [written exercise](../../../start/visitor-recheck-c/07-note-outcomes.md) on screen.*

[Work through the example](../../../start/visitor-recheck-c/07-note-outcomes.md) · [Previous episode](746-note-lost.md) · [Next episode](748-note-draft.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “When should the program leave the order alone?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When should the program leave the order alone?

**Episode 747** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Repeat the same proposal against three current quantities and use the decision before reading a draft.

## 0:00–0:36 · A quick prediction

*Sara (@image5) takes a pen from Sammy (@image2) in the Umicom office.*

**Sara.** Let me try this one before you show me the answer.

**Sammy.** All yours. You opened the order when it said three. The visitor wants five. I'll show you three different screens. Tell me what you'd do on each one.

**Sara.** Is it the same person and the same number every time?

**Sammy.** Good question. Yes, we've checked both.

## 0:36–1:17 · Three different screens

*Zoom to @image1. Reveal each number separately and wait for an answer.*

![Current 3 permits a draft. Current 4 needs a check. Current 5 needs no edit.](../../../assets/illustrations/visitor-recheck/note-outcomes-start.png)

**Sammy.** First screen says three.

**Sara.** That's what I started with. I'd get the change ready.

**Sammy.** Second one says four.

**Sara.** Stop. Somebody's changed it since I looked.

**Sammy.** Last one says five.

**Sara.** Somebody's changed that one as well. Hang on, five is what I wanted. I don't need to do anything.

**Sammy.** Exactly. Let's see whether our program agrees with you.

## 1:17–1:44 · Count the drafts

*Switch @image1 to the three decisions and the extra line below the first.*

![The trial with 3 proposes 5. The trial with 4 needs review. The trial with 5 is already complete.](../../../assets/illustrations/visitor-recheck/note-outcomes-result.png)

**Sara.** There's an extra line after the first answer.

**Sammy.** That's our proposed five. Why haven't we got two more lines like it?

**Sara.** The second one needs checking and the third one already says five.

## 1:44–2:14 · Change the question

*Sara turns her note over.*

**Sammy.** Suppose you wanted four instead. What would you do with a screen that already said five?

**Sara.** I'd ask first. I could be taking a badge away from somebody.

**Sammy.** That's right. It's just as important when the quantity goes down.

[Work through the example](../../../start/visitor-recheck-c/07-note-outcomes.md) · [Previous episode](746-note-lost.md) · [Next episode](748-note-draft.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write x and y beside 1 and 2. Now add a separate row for the function parameters. Draw an arrow only when you see an address being passed.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-recheck-c/07-note-outcomes.md) on screen.*

**Sammy** “Here’s a question for the next step. Can we undo the exchange?”
-->
