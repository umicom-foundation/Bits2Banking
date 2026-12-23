<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/591-menu-choice.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 591 · What selects the branch?

[Step 3 · Select a branch with switch](../../../start/visitor-menu-c/03-menu-choice.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what selects the branch?”

**Sammy** “Each pass tests one character value against the cases.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; text[i] != '\0'; ++i) {
        switch (text[i]) {
        case '!':
~~~

**Sara** “Does the switch look at the whole word?”

**Sammy** “The subscript picks one character. On the first pass that character is H. Compare it with each case label. Only after the switch finishes does the loop move to the next character.”

## 1:00–1:40 · Work through the example

**Sammy** “Read the first value and search the labels.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Sara** “H has no matching case.”

*Next question on @image1 · What happens with no match?*

*Leave the [written exercise](../../../start/visitor-menu-c/03-menu-choice.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/03-menu-choice.md) · [Previous episode](590-one-key.md) · [Next episode](592-prompt-context.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does Help bring the menu back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does Help bring the menu back?

**Episode 591** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a switch inside a loop and distinguish leaving the switch from leaving the program.

## 0:00–0:35 · Two promises

*Sammy (@image2) writes Help and Quit on a pad. Sara (@image5) looks over his shoulder.*

**Sara.** If I ask for help, can you please leave the program open long enough for me to use the help?

**Sammy.** Has it been closing on you?

**Sara.** I typed h, saw the instructions, then I was back in PowerShell.

**Sammy.** Let's follow the instructions in the program itself. I think I know which line we need to look at.

## 0:35–1:26 · Two ways out

*Show @image1. Cover the right side briefly. Sammy follows the word break down to the next question.*

![A help command leaves the switch and repeats the prompt. A quit command returns from main.](../../../assets/illustrations/visitor-menu/menu-choice-start.png)

**Sammy.** See the switch? It lets us choose which set of instructions to follow. A little h and a capital H both take us to the same help message.

**Sara.** And underneath the message you've written break.

**Sammy.** Yes. That takes us out of the switch. We're still inside the loop, so round we come to the question again.

**Sara.** What happens if I leave that line out?

**Sammy.** Then you can carry straight on into the instructions for quitting. That's why you saw the help and then found yourself back in PowerShell.

## 1:26–1:46 · Give help another try

*Zoom to @image1. Sara points at the repeated question.*

![Capital H displays help and the prompt returns. Lower-case q ends the program.](../../../assets/illustrations/visitor-menu/menu-choice-result.png)

**Sara.** There's the help. And it's asking me again. Good.

**Sammy.** Now choose q. This time we return from main. Watch what happens to the prompt.

**Sara.** That's the PowerShell one.

## 1:46–2:10 · Read before typing

*Sara turns the pad over.*

**Sara.** What if I want to go back just one question? Say I choose to look for somebody and then I change my mind.

**Sammy.** Let's give you a way to cancel the search and leave the desk open.

[Work through the example](../../../start/visitor-menu-c/03-menu-choice.md) · [Previous episode](590-one-key.md) · [Next episode](592-prompt-context.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that both punctuation cases lead to a single increment.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/03-menu-choice.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens with no match?”
-->
