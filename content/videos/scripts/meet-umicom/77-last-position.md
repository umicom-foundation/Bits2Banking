<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/77-last-position.md

PURPOSE:
Demonstrate the worked example in 16b-visit-the-list.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When does the loop stop reading scores?

**Episode 77** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Visit each element with a for loop

*Sara and Sammy face the office display. Keep the text large enough to read.*

**Sara** “Sammy, we’ve just worked out there are three scores. I’d like to watch the total change each time we read one. Where would you put the print statement?”

**Sammy** “Just after the addition, inside the loop. That way you’ll see what we added and what the total became. Let’s follow the three parts of the line starting with for.”

## 0:25–1:15 · Test before reading

*Show [Test before reading](../../../assets/illustrations/c-workshop/score-series/16b-trace.svg) on @image1. Point at the next index only after showing each running total.*

**Sara** “We set the index to zero. Then we check whether it’s less than the count. When does the last part happen?”

**Sammy** “After we finish the statements inside the braces. Watch the first trip through. We use index zero, add seventy-two and print the total. Only then do we increase the index.”

**Sara** “So on the next visit we add seventy-three. That gives us a hundred and forty-five. And after the last visit we’ve got a hundred and seventy-eight.”

## 1:15–2:20 · Inspect each addition

*Show [Inspect each addition](../../../assets/illustrations/c-workshop/score-series/16b-result.svg) on @image1. Follow the three totals down the screen to the mean.*

**Sammy** “Now, look carefully. The index has reached three. Do we use it to read another element?”

**Sara** “No. Three isn’t less than three. That’s the first time I can see why putting an equals sign in that comparison would cause a problem.”

**Sammy** “Exactly. Leave it as less than. Here’s the final average. It matches the one we calculated from the keyboard. This time, if we need to see the individual scores again, we still have all three.”

[Follow the written steps](../../../start/computer-to-c/16b-visit-the-list.md) · [Previous episode](76-bytes-or-pictures.md) · [Next episode](78-find-a-problem.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Film the picture review question “How does a loop know when to stop?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
