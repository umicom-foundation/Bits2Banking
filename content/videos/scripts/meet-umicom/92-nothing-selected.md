<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/92-nothing-selected.md

PURPOSE:
Trace the C program in 06-no-selection.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we distinguish no score from a score of zero?

**Episode 92** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Handle the missing case

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, I want my function to tell me when I haven’t supplied a score. I was going to send it zero. Then I remembered that zero is allowed.”

**Sammy** “Good catch. Let’s keep the score and the question of whether we have a score separate. I’ll call the function twice. Look at what I’ve given it the first time.”

## 0:25–1:15 · Two possible calls

*Show [Two possible calls](../../../assets/illustrations/c-workshop/score-series/pointer-06-trace.svg) on @image1. Compare the two calls before reading either result.*

**Sara** “It says null. Is that the same thing as pointing at a variable that holds zero?”

**Sammy** “No. On that first call there’s no integer for us to follow the pointer to. So the very first thing we do is check the pointer. We print no score and leave the function. What changes on the second call?”

**Sara** “Now you’re passing the address of score. There really is an integer there. It just happens to contain zero.”

## 1:15–2:20 · An absent value and a valid zero

*Show [An absent value and a valid zero](../../../assets/illustrations/c-workshop/score-series/pointer-06-result.svg) on @image1. Read the zero aloud to distinguish it from the missing value.*

**Sammy** “Exactly. Watch the two lines of output. There’s the missing value, and there’s the actual zero. Now let’s change the integer to seventy-two and run both calls again.”

**Sara** “The first line hasn’t changed. The second one has. Does checking for null mean I can follow any pointer that isn’t null?”

**Sammy** “You still need to know it points to an object you’re allowed to read and that the object still exists. We know that here because the integer in main is still there throughout the call.”

[Follow the written steps](../../../start/computer-to-c/pointers/06-no-selection.md) · [Previous episode](91-change-that-stays.md) · [Next episode](93-first-width.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “What happens if nobody has selected a picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens if nobody has selected a picture?

**Episode 92** · Target 2:36 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check for a null pointer before using an optional selection.

## 0:00–0:29 · Before the first click

*@image3 opens the picture list. @image5 points at the empty pane beside @image2.*

**Islam.** Sammy, what are we going to put in that space before anybody clicks on a picture?

**Sara.** Could we just put Bay zero there and change it when somebody clicks?

**Sammy.** We could, but what if somebody actually took a picture in Bay zero? How would you tell the difference?

**Sara.** Oh. We'd need another way.

## 0:29–1:18 · Remember an empty selection

**Screen shot · Projector**

Load [bay-null.png](../../../assets/illustrations/office-video/bay-null.png) as @image1.

![A null selection has no target. After selection the target is bay.](../../../assets/illustrations/office-video/bay-null.png)

*Put @image1 on the projector. @image2 points first at the left panel, then the right.*

**Sammy.** In C we've got a value for a pointer when it doesn't point to an object. We call it a null pointer. You can see NULL written in capitals on the left.

**Islam.** So before the first click I can say no picture selected.

**Sammy.** Exactly. Now on the right I've selected bay. The pointer holds its address. We're doing this in a little terminal program, so I've written those two steps in the order a person would do them.

**Sara.** Where do we decide which message to show?

## 1:18–2:06 · Read one line at a time

**Screen shot · Full-screen insert**

Load [bay-guard.png](../../../assets/illustrations/office-video/bay-guard.png) as @image1.

![Return skips the dereference when no picture is selected.](../../../assets/illustrations/office-video/bay-guard.png)

*Change @image1 to show. @image5 follows the first call and stops at return.*

**Sammy.** Start here. Is the selection null? On our first visit, yes. Read the message. Now read the next word.

**Sara.** Return.

**Sammy.** That's important. The function finishes right there. We never get down to the star on that last line. There isn't a number to read yet.

**Islam.** And the second time we come in, we've got the address of bay. We go past those braces and print the number.

**Sammy.** Right. We also know bay is still there. Both calls finish while main is using it.

## 2:06–2:36 · Try zero deliberately

*@image3 writes Bay 0 on a card. @image2 holds it beside the empty pane.*

**Sara.** Can we try it with zero now?

**Sammy.** Yes. Change the number in bay to zero. Keep both calls. The first should still say no picture selected.

**Islam.** And the second one says Bay zero.

**Sammy.** Exactly. We've kept two different situations separate, and the person using the program can see which one they're in.

[Work through the example](../../../start/computer-to-c/pointers/06-no-selection.md) · [Previous episode](91-change-that-stays.md) · [Next episode](93-first-width.md) · [Opening series](index.md)

-->
