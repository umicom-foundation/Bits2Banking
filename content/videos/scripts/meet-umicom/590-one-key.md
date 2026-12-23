<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/590-one-key.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 590 · Why does the loop stop before the zero?

[Step 2 · Select a branch with switch](../../../start/visitor-menu-c/02-one-key.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why does the loop stop before the zero?”

**Sammy** “The condition is checked before each iteration.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    unsigned marks = 0;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        switch (text[i]) {
~~~

**Adam** “Is the last byte ever read?”

**Sammy** “Yes. The condition reads it to decide whether to enter the body again. The comparison fails on that final byte, so the switch never receives it.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the indices used by the switch.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Adam** “The switch sees indices 0, 1 and 2.”

*Next question on @image1 · What selects the branch?*

*Leave the [written exercise](../../../start/visitor-menu-c/02-one-key.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/02-one-key.md) · [Previous episode](589-ask-again.md) · [Next episode](591-menu-choice.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I pressed n. What’s it waiting for?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I pressed n. What’s it waiting for?

**Episode 590** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a one-character command as a complete line and reject a command with an extra character.

## 0:00–0:24 · A pause at the keyboard

*Adam (@image4) taps one key. Sammy (@image2) waits with him for a moment.*

**Adam.** Sammy, I've pressed n. Nothing's happened.

**Sammy.** What about Enter?

**Adam.** You said it only wanted one letter.

**Sammy.** I did. And you've typed the right letter. Let me show you why this particular program is still waiting.

## 0:24–1:14 · Finish the answer

*Zoom to @image1. Point to the spare byte at the end of the letter on the left.*

![The line n fits a two-byte C array. The extra letter in no makes the whole command too long.](../../../assets/illustrations/visitor-menu/one-key-start.png)

**Sammy.** When you type into this terminal, we're asking it for a whole line. You can still change your mind, press Backspace and type something else before you finish that line.

**Adam.** So Enter means that's my answer?

**Sammy.** Exactly. Look at the space we gave the answer in C. One byte for the letter and one for the zero that marks the end of the string.

**Adam.** Where does Enter go?

**Sammy.** Our reader deals with the end of the line separately. It doesn't put it into that little array.

## 1:14–1:46 · Try two letters

*Show @image1. Keep the two attempts on screen together.*

![The command no gets a one-letter reminder. The command n selects Name.](../../../assets/illustrations/visitor-menu/one-key-result.png)

**Adam.** You've typed no instead of n.

**Sammy.** I have. Would you want the computer to start a name search just because the first letter happened to be right?

**Adam.** No. I might be halfway through writing something else.

**Sammy.** That's why we check the whole answer before we act on the first letter.

## 1:46–2:10 · Try the capital

*Adam puts a finger on Shift.*

**Adam.** And if I type a capital N?

**Sammy.** Try it. There's enough room for the letter. Whether we've told the program what to do with it is a separate question. Next, I'll show you how to accept both versions when you ask for help.

[Work through the example](../../../start/visitor-menu-c/02-one-key.md) · [Previous episode](589-ask-again.md) · [Next episode](591-menu-choice.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The exclamation mark is the only one counted here.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/02-one-key.md) on screen.*

**Sammy** “Here’s a question for the next step. What selects the branch?”
-->
