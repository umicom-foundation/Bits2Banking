<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/77-last-position.md

PURPOSE:
Film the picture review question “How does a loop know when to stop?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a loop know when to stop?

**Episode 77** · Target 2:38 · Umicom office

**Cast** Sammy, Sara and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the order of a for loop without reading beyond an array.

## 0:00–0:31 · One more print statement

*@image3 hands @image5 a fourth proof. @image2 notices the repeated lines in the editor.*

**Sara.** Islam, are you going to give me any more pictures?

**Islam.** I was just about to ask if you'd mind doing another six.

**Sara.** Every time she gives me a picture, Sammy, I have to write another line to print it.

**Sammy.** Let's see if we can use the same line for all of them.

## 0:31–1:21 · Read the loop in order

**Screen shot · Office display**

Load [list-for.png](../../../assets/illustrations/office-video/list-for.png) as @image1.

![The for loop sets the index once, checks it before each read and increases it after printing.](../../../assets/illustrations/office-video/list-for.png)

*Put @image1 on the centre monitor. @image2 follows the three parts with the cursor. @image5 indicates the print call.*

**Sammy.** What changes from one print to the next?

**Sara.** The position in the list. And the number I print beside the picture.

**Sammy.** Right. We'll keep the position in a variable called i. Start at zero. Ask if we're still inside the list. If we are, print the width. Then move on one place.

**Islam.** Is that what those two plus signs do?

**Sammy.** Yes. They increase i by one. Then we ask the question again.

**Sara.** What about the very first bit, where we put zero in i?

**Sammy.** We do that just once.

## 1:21–2:10 · An extra question

**Screen shot · Full-screen insert**

Load [list-trace.png](../../../assets/illustrations/office-video/list-trace.png) as @image1.

![The condition fails at i equal to 3, after the three valid positions have been printed.](../../../assets/illustrations/office-video/list-trace.png)

*Replace @image1 with the four checks. @image3 follows the numbered rows. @image5 points at the empty last entry.*

**Islam.** You've got four rows here, but we only started with three pictures.

**Sammy.** Count how many times we actually read a width.

**Sara.** Three. The last time we only asked if three was less than three.

**Sammy.** And it wasn't. So we finished before we tried to read another width.

**Islam.** Why have you got i plus one in the line that prints the result?

**Sara.** Because I want you to see picture one on the page. The first position in the array is zero.

**Sammy.** Exactly. Adding one for the label leaves the position alone.

## 2:10–2:38 · Try the fourth proof

*@image3 adds her fourth picture. @image2 points to the list while @image5 keeps the loop visible.*

**Sara.** Let me add the fourth width and save it. Same loop. I'll build it again.

**Islam.** All four. Now can you tell me which one won't fit without making me read through every line?

**Sammy.** Yes. Once we've found the first one, we can stop looking.

[Work through the example](../../../start/computer-to-c/16b-visit-the-list.md) · [Previous episode](76-bytes-or-pictures.md) · [Next episode](78-find-a-problem.md) · [Opening series](index.md)
