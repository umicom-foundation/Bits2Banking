<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/573-shared-line.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 573 · What makes two numbers one record?

[Step 1 · Store scores in an array of structures](../../../start/visitor-rows-c/01-shared-line.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what makes two numbers one record?”

**Sammy** “Write three rows with the number on the left and the score on the right. Circle the middle score. Keep a separate copy of the middle row before making the change.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

struct score {
    unsigned number;
~~~

**Islam** “Do I need two separate arrays?”

**Sammy** “Look inside the braces of the structure declaration. One object contains both members. When you take a copy of that object you get the number and its associated value together.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw two columns for number and value.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Islam** “Each row holds one unsigned number and one integer score.”

*Next question on @image1 · Which number labels the score?*

*Leave the [written exercise](../../../start/visitor-rows-c/01-shared-line.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/01-shared-line.md) · [Previous episode](572-badge-preview.md) · [Next episode](574-separate-names.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Sammy, why have I got two badges with my name on them?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sammy, why have I got two badges with my name on them?

**Episode 573** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace two pointers to the same input array before and after a second read.

## 0:00–0:37 · A badge for each visitor

*Sara (@image5) brings two handwritten badges to Sammy (@image2). Islam (@image3) looks over from the next desk.*

**Sara.** Hey Sammy, I asked for one badge. You’ve given me two.

**Sammy.** Two? Islam, what did you type in the first time?

**Islam.** My name. It came up on the screen. I saw it.

**Sara.** Then I typed mine, and all of a sudden we've got two Saras.

**Sammy.** Well, let's find out what happened to Islam before we order any more badges.

## 0:37–1:18 · Give me directions

*Zoom to @image1. Sammy follows both labels on the left with his finger. Hide the right half for a moment.*

![Both pointers refer to line. After Sara is entered the same bytes hold Sara.](../../../assets/illustrations/visitor-rows/shared-line-start.png)

**Sammy.** Sara, imagine I asked you where you wrote Islam's name. What would you say?

**Sara.** On the whiteboard behind you.

**Sammy.** Good. Islam, can you rub that out and write Sara? Now, where did you write Sara's name?

**Islam.** On the very same whiteboard.

**Sammy.** Exactly. Those two arrows give me directions. I followed both sets of directions and ended up looking at the same place. In C, those arrows are pointers.

## 1:18–1:48 · Watch the first name change

*Show @image1 full screen. Hold on Before, then reveal After.*

![Before shows Islam. After shows Sara and Sara.](../../../assets/illustrations/visitor-rows/shared-line-result.png)

**Islam.** There's my name, look. It's there before Sara types.

**Sammy.** That's what I wanted you to see. We read Islam correctly. Then we asked the computer to put Sara in the very same space.

**Sara.** So if I go back to that space, all I can read now is Sara.

## 1:48–2:11 · Make a prediction

*Return to the desk. Sara hands one badge back to Sammy.*

**Sammy.** Try it again with a long name first and a short one second. See what comes out.

**Islam.** I think we're going to need another whiteboard.

**Sammy.** Or a second array. Let's do that next.

[Work through the example](../../../start/visitor-rows-c/01-shared-line.md) · [Previous episode](572-badge-preview.md) · [Next episode](574-separate-names.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A structure groups related fields under one type.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/01-shared-line.md) on screen.*

**Sammy** “Here’s a question for the next step. Which number labels the score?”
-->
