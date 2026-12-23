<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/595-check-commands.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 595 · Which statement does break leave?

[Step 7 · Select a branch with switch](../../../start/visitor-menu-c/07-check-commands.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which statement does break leave?”

**Sammy** “The nearest enclosing switch ends. The outer loop continues.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            puts("Punctuation");
            break;
        default:
~~~

**Islam** “How can the program print the letters after it reaches break?”

**Sammy** “Look for the nearest enclosing switch or loop. Here the switch is inside the loop. The break leaves that switch and control reaches the loop’s increment.”

## 1:00–1:40 · Work through the example

**Sammy** “Put the exclamation mark before HI.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Islam** “Punctuation prints before both Other lines.”

*Next question on @image1 · What happens with an empty string?*

*Leave the [written exercise](../../../start/visitor-menu-c/07-check-commands.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/07-check-commands.md) · [Previous episode](594-reload-list.md) · [Next episode](596-visitor-menu.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can we check that the next command still works?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can we check that the next command still works?

**Episode 595** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a controlled sequence of lines to check the menu reader, including recovery after an overlong command.

## 0:00–0:39 · One keystroke too many

*Sammy (@image2) asks Islam (@image3) to type two letters together.*

**Sammy.** Can you type n and q for me please? Both on the same line, then press Enter.

**Islam.** Are you trying to look for someone or close the desk?

**Sammy.** Neither. I want to see what happens to that extra q.

**Islam.** It should tell me to try again.

**Sammy.** I agree. But suppose the q is still waiting for us the next time we ask for a command.

## 0:39–1:20 · Write the expected sequence

*Zoom to @image1. Islam reads down the left column. Keep the second item on the right highlighted.*

![The long command nq is rejected. L lists the desk. q means quit. A fourth read reports the end.](../../../assets/illustrations/visitor-menu/check-commands-start.png)

**Islam.** The next thing I'm typing is a capital L. I want the list.

**Sammy.** Good. So if we get quit instead of list, we'll know something went wrong with the previous answer. Let's put those exact lines in a temporary file. That way I can give the reader the same answers every time I make a change.

**Islam.** You've got another q on its own there.

**Sammy.** Yes. That one should be accepted.

## 1:20–1:47 · Count the reads

*Show @image1. Islam counts four results on her fingers.*

![The mock-up shows four decisions agreeing with the four expectations.](../../../assets/illustrations/visitor-menu/check-commands-result.png)

**Islam.** Hang on a minute, Sammy. Three lines, four results?

**Sammy.** We've asked the reader one more time. There are no more letters in that file. I expect it to tell me we've reached the end.

**Islam.** But the desk would have closed by then.

## 1:47–2:08 · One job at a time

*Sammy points back at the word QUIT in the diagram.*

**Sammy.** That's right. We're checking the part that tells us what you chose. Whether we close the desk is up to the program that asked the question. Let's put the two together.

[Work through the example](../../../start/visitor-menu-c/07-check-commands.md) · [Previous episode](594-reload-list.md) · [Next episode](596-visitor-menu.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Point to each character in HI! as the loop advances. Draw a tick only when a switch label matches that character.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/07-check-commands.md) on screen.*

**Sammy** “Here’s a question for the next step. What happens with an empty string?”
-->
