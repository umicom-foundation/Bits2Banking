<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/592-prompt-context.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 592 · What happens with no match?

[Step 4 · Select a branch with switch](../../../start/visitor-menu-c/04-prompt-context.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what happens with no match?”

**Sammy** “The default branch handles all remaining values.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            break;
        default:
            printf("Other: %c\n", text[i]);
~~~

**Islam** “How do I know which character reached the default label?”

**Sammy** “Look for the character conversion in the output statement. It prints the element at the current position. Read those lines in order and you can trace the two letters through the same branch.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace H and I through the branch.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Islam** “Each prints after Other.”

*Next question on @image1 · Why is there no statement after the first label?*

*Leave the [written exercise](../../../start/visitor-menu-c/04-prompt-context.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/04-prompt-context.md) · [Previous episode](591-menu-choice.md) · [Next episode](593-ticket-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did I just quit or did I type a name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did I just quit or did I type a name?

**Episode 592** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give the same keystroke different meanings at a menu and at a name prompt.

## 0:00–0:30 · A very short name

*Islam (@image3) sits next to Sammy (@image2) with the menu waiting for a command.*

**Islam.** Sammy, remind me, which letter do I use to quit?

**Sammy.** A little q. Why?

**Islam.** Because I've just typed one and it's asking me another question.

**Sammy.** Before you typed it, what was the question on the screen?

**Islam.** Name. Oh, I see where you're going with this.

## 0:30–1:11 · Read the prompt first

*Show @image1. Islam follows the letter q across both columns.*

![The command q leaves the menu. A name of q belongs to the search. An empty name cancels the search.](../../../assets/illustrations/visitor-menu/prompt-context-start.png)

**Sammy.** If I ask you what you'd like to do, q is our way of saying we'd like to finish. But if I've just asked you for a name, what should I do with whatever you type?

**Islam.** Take it as the name. Even if it's only one letter.

**Sammy.** Exactly. Here we're just printing the answer back so you can see which text we'd look for. We haven't even opened a visitor file.

## 1:11–1:45 · Two identical letters

*Zoom to @image1. Keep the two lines containing q in view.*

![At the name prompt q is echoed as a search term. The second q at the menu exits.](../../../assets/illustrations/visitor-menu/prompt-context-result.png)

**Islam.** There's the first q inside the brackets. And then there's the second one underneath the menu.

**Sammy.** Which one took you back to PowerShell?

**Islam.** The second one. So how do I cancel if I don't have a name to type?

**Sammy.** Choose n again. This time just press Enter when I ask you for the name.

## 1:45–2:06 · Enter twice

*Islam presses Enter twice, pausing between the two key presses.*

**Islam.** First it says cancelled. Then it reminds me to choose n or q.

**Sammy.** Same key, two different questions. That's why I always look at the line just above what I've typed.

[Work through the example](../../../start/visitor-menu-c/04-prompt-context.md) · [Previous episode](591-menu-choice.md) · [Next episode](593-ticket-number.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Point to each character in HI! as the loop advances. Draw a tick only when a switch label matches that character.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/04-prompt-context.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is there no statement after the first label?”
-->
