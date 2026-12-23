<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/600-mark-name.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 600 · What if the case differs?

[Step 4 · Find a substring in C](../../../start/visitor-search-c/04-mark-name.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what if the case differs?”

**Sammy** “This comparison distinguishes uppercase and lowercase letters.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char *hit = strstr(text, key);
    if (!hit) {
        puts("Missing");
~~~

**Islam** “Why check the pointer before doing the subtraction?”

**Sammy** “If the search fails there’s no position in the array to subtract from. The branch handles that case before any calculation. Uppercase and lowercase letters compare differently here.”

## 1:00–1:40 · Work through the example

**Sammy** “Try OR in uppercase.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Islam** “Missing appears before any subtraction.”

*Next question on @image1 · How is the position calculated?*

*Leave the [written exercise](../../../start/visitor-search-c/04-mark-name.md) on screen.*

[Work through the example](../../../start/visitor-search-c/04-mark-name.md) · [Previous episode](599-name-offset.md) · [Next episode](601-case-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I only asked for three letters. Why did it print the rest?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I only asked for three letters. Why did it print the rest?

**Episode 600** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print the text before, inside and after a match while preserving the original name.

## 0:00–0:34 · One long answer

*Adam (@image4) brings his results to Sammy (@image2). Sammy has written Salma Ali on the office whiteboard.*

**Adam.** You were right, Sammy. It carried on printing all the way to the end. How do I show somebody which bit I found?

**Sammy.** Do you have a pen? Put a bracket just before the a in Salma, and another one after the m.

**Adam.** Like that?

**Sammy.** Perfect. Now read it back to me in three pieces.

## 0:34–1:20 · Leave the original alone

*Zoom to @image1. Follow the panels with the tip of the pen.*

![S is the beginning, alm is the match and a Ali is the remaining text.](../../../assets/illustrations/visitor-search/mark-name-start.png)

**Adam.** I've got the S on its own. Then I've got a, l, m inside the brackets. And then there's another a, the space and Ali.

**Sammy.** Exactly. So we can print up to the place we found. Then we can print our three matching letters between brackets. Where should we start again after that?

**Adam.** Just after the m. Otherwise I'd print the same bit twice.

**Sammy.** That's it. We know where the match starts and we know how long it is.

## 1:20–1:50 · Read the stored name

*Switch @image1 to the terminal. Adam points at the line without brackets.*

![S bracket alm bracket a Ali is printed above the original spelling Salma Ali.](../../../assets/illustrations/visitor-search/mark-name-result.png)

**Adam.** Why did you print the name a second time?

**Sammy.** Imagine I'm about to put that name on an actual badge. Do you want those brackets going on there?

**Adam.** Definitely not.

**Sammy.** That's why I wanted you to see the original afterwards. The brackets only went to the screen.

## 1:50–2:11 · Move the match

*Adam moves the pen underneath Ali.*

**Adam.** If I choose Ali, there's nothing left to print after it.

**Sammy.** Exactly. Try that one. And if you want to see why spelling matters, try a small a as well.

[Work through the example](../../../start/visitor-search-c/04-mark-name.md) · [Previous episode](599-name-offset.md) · [Next episode](601-case-copy.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Find the letters o and r together in hello, world. Read from that o to the end and then read only the matched letters.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/04-mark-name.md) on screen.*

**Sammy** “Here’s a question for the next step. How is the position calculated?”
-->
