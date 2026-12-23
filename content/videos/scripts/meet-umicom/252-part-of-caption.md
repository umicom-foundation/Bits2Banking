<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/252-part-of-caption.md

PURPOSE:
Show how to find text anywhere in a function name with contains-name.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does printf start inside snprintf?

**Episode 252** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the returned pointer

*Sara and Sammy look at `contains-name.c` on the office monitor.*

**Sara** “Sammy, if I know there's a printf somewhere in the name, do I have to guess how many letters come before it?”

**Sammy** “No. Let's get the computer to tell us. We'll use a function called strstr. Put your finger under the s at the beginning of snprintf.”

## 0:25–1:15 · Count the leading letters

*Show [Count the leading letters](../../../assets/illustrations/c-workshop/score-series/lookup-09-trace.svg) on @image1. Put the cursor under the first p in snprintf.*

**Sara** “All right. There's the s, then the n, then the p where printf starts. That's the third letter. How come the program says two?”

**Sammy** “Keep one finger at the beginning. Move the other one along to that p and count the moves. How many did you make?”

**Sara** “Two. So I'm measuring the distance from the beginning. If the word starts right at the beginning, the distance is zero.”

## 1:15–2:20 · Check every offset

*Show [Check every offset](../../../assets/illustrations/c-workshop/score-series/lookup-09-result.svg) on @image1. Compare offsets zero, one and two.*

**Sammy** “Exactly. The function gives us a pointer to the start of the match. We can subtract the pointer to the beginning of that same string. What if the letters aren't there at all?”

**Sara** “There's no position to subtract. Is that why you check the pointer before you print anything? A zero distance would already mean something else.”

**Sammy** “That's right. A null pointer means we didn't find the text. An offset of zero means we did. Try scanf next and see which of the three results starts at zero.”

[Follow the written steps](../../../start/computer-to-c/lookup/09-part-of-caption.md) · [Previous episode](251-desk-prefix.md) · [Next episode](253-read-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if Lift is the last word?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if Lift is the last word?

**Episode 252** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find a short sequence of letters inside any caption and keep the guide in page order.

## 0:00–0:38 · A late addition

*Sammy (@image2) puts the photograph of the bay back on the desk. Sara (@image5) holds up the list from the previous search.*

**Sara.** Can I just add this one at the bottom with a pencil?

**Sammy.** You certainly can. What are you going to do when we get a guide with a hundred pages?

**Sara.** I’m going to leave the pencil here and come and see you.

**Sammy.** Fair enough. Give me the shortest description you can of what you want.

**Sara.** Show me every page with the letters lift anywhere in the caption.

## 0:38–1:14 · Count the spaces

**Screen shot · Office display**

Load [desk-part-of-caption-desk.png](../../../assets/illustrations/office-video/desk-part-of-caption-desk.png) as @image1.

![The space at offset 3 puts the start of lift at offset 4.](../../../assets/illustrations/office-video/desk-part-of-caption-desk.png)

*Show @image1 on the office monitor. Pause after y and point out the space.*

*Sammy (@image2) writes Bay lift on the board and marks the first position zero. Sara (@image5) counts out loud.*

**Sara.** B is zero, a is one, y is two. So the l must be three.

**Sammy.** Put your finger just after the y. What’s under it?

**Sara.** A space. That’s three. The l is four.

**Sammy.** Right. The distance from the beginning is called the offset. What would you expect for the picture of the lift lobby?

**Sara.** Zero. It starts straight away.

## 1:14–1:47 · Follow one result

**Screen shot · Full-screen insert**

Load [desk-part-of-caption-result.png](../../../assets/illustrations/office-video/desk-part-of-caption-result.png) as @image1.

![Only the fifth matching page has a nonzero offset.](../../../assets/illustrations/office-video/desk-part-of-caption-result.png)

*Cut to @image1 full screen. Trace the last result back to the original caption.*

*Sara (@image5) points to the final row on the terminal. Sammy (@image2) underlines the number beside it.*

**Sara.** Five pages now. There’s the one I was going to add with the pencil.

**Sammy.** And what does that four tell you?

**Sara.** Where to start reading on page nine.

**Sammy.** Where to start reading in its caption, exactly. If the search can’t find the letters on a page, we leave that page out.

## 1:47–2:19 · A smaller piece

*Sammy (@image2) covers the first letter of Lift. Sara (@image5) types what she can still see.*

**Sammy.** Try asking for just those last three letters.

**Sara.** I should get all five pages again. But now the first four won’t say zero.

**Sammy.** Let’s see what you get.

**Sara.** I’d put my pencil on the i in each one. In Bay lift that’s five places along now.

**Sammy.** Yes. That’s a good way to check your answer.

[Work through the example](../../../start/computer-to-c/lookup/09-part-of-caption.md) · [Previous episode](251-desk-prefix.md) · [Next episode](253-read-caption.md) · [Opening series](index.md)

-->
