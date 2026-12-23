<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/589-ask-again.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 589 · How does a string end?

[Step 1 · Select a branch with switch](../../../start/visitor-menu-c/01-ask-again.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how does a string end?”

**Sammy** “Point to each character in HI! as the loop advances. Draw a tick only when a switch label matches that character.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const char text[] = "HI!";
    unsigned marks = 0;
~~~

**Islam** “Where is the last byte in the source code?”

**Sammy** “The compiler supplies it when it creates the array from this literal. Put a zero byte after the exclamation mark. The string length counts only the three characters before that byte.”

## 1:00–1:40 · Work through the example

**Sammy** “Write down the four array cells.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Islam** “The last cell holds zero.”

*Next question on @image1 · Why does the loop stop before the zero?*

*Leave the [written exercise](../../../start/visitor-menu-c/01-ask-again.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/01-ask-again.md) · [Previous episode](588-find-visitor.md) · [Next episode](590-one-key.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I have to start the program again for every visitor?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I have to start the program again for every visitor?

**Episode 589** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Load the desk once and repeat a search until the visitor enters an empty line.

## 0:00–0:38 · A second person at the keyboard

*Sara (@image5) slides the keyboard towards Islam (@image3). Sammy (@image2) watches the prompt.*

**Sara.** There you are. I've checked mine. You can have a go now.

**Islam.** Where's the question gone? It's gone back to PowerShell.

**Sammy.** Ah, that's my fault. I asked the program to look for one visitor. It's done that and finished.

**Islam.** Sammy, imagine doing that every time somebody comes to the desk.

**Sammy.** I know. Let's see which part of this job we need to repeat.

## 0:38–1:23 · Draw the loop

*Show @image1. Sammy draws a circle in the air around the column on the right.*

![The desk loads once before the loop. A fresh name and a fresh match count belong inside it.](../../../assets/illustrations/visitor-menu/ask-again-start.png)

**Sammy.** Do I need to go and get the file again?

**Sara.** No. We've already got the list.

**Sammy.** Right. We can leave that first part alone. Now we're going to ask for a name, look through the list and come back to the question.

**Islam.** What about that number you keep for the matches?

**Sammy.** Good point. If I leave Sara's result in there, we could think we'd found you before we've even looked. Start it at zero for every search.

## 1:23–1:41 · Give both visitors a turn

*Zoom to @image1. Sara points at the first number and Islam points at the second.*

![Sara has three copies. Islam Ali has two. The question appears again.](../../../assets/illustrations/visitor-menu/ask-again-result.png)

**Sara.** Three for me.

**Islam.** Two for me. That's better. How do you get out of it now?

**Sammy.** Press Enter without typing a name. Try it.

## 1:41–2:01 · Check a name that isn't there

*Sammy pulls his chair up beside them.*

**Sammy.** Now do me a favour. Look up Sara, then look up Sammy.

**Islam.** I don't remember putting you on that list.

**Sammy.** Neither do I. That's exactly why I'm asking.

[Work through the example](../../../start/visitor-menu-c/01-ask-again.md) · [Previous episode](588-find-visitor.md) · [Next episode](590-one-key.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The compiler adds a zero byte after the last visible character.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/01-ask-again.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the loop stop before the zero?”
-->
