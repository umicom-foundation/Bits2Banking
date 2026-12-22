<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/65-one-pixel-out.md

PURPOSE:
Demonstrate the worked example in 14i-check-the-edges.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which test catches the missing equals sign?

**Episode 65** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Test both limits of a range

*Sara and Sammy face the office display. Keep the text large enough to read.*

**Sara** “Sammy, if the program says a hundred and one is invalid, why have you put that in the list of tests that should pass?”

**Sammy** “That’s a good question. Let me ask you what you’d expect the function to give back if I passed in a hundred and one.”

## 0:25–1:15 · Decide the answers first

*Show [Decide the answers first](../../../assets/illustrations/c-workshop/score-series/14i-trace.svg) on @image1. Cover the expected answers. Reveal the answer for 101 first.*

**Sara** “Zero. It’s outside the range. Oh, so if I get a zero, the function has answered correctly.”

**Sammy** “Precisely. Have a look at these two columns. I wrote down the answers before running the program. Now run the checks against our original function. Read across the row for zero. What do you see?”

**Sara** “Expected one, got one. Zero is a valid score. Can we run the checks against the copy with the missing equals sign?”

## 1:15–2:20 · One failed check

*Show [One failed check](../../../assets/illustrations/c-workshop/score-series/14i-result.svg) on @image1. Find the single mismatch before uncovering the total.*

**Sammy** “Yes. We’re going to keep exactly the same questions and exactly the same expected answers. All I’m changing in that command is the name of the file that supplies the function.”

**Sara** “There it is. A hundred. Expected one, got zero. The other four still agree. Now the program itself finishes with a one.”

**Sammy** “Because this time we’ve asked main to tell us if any check failed. When you write your own test, try the value on the limit and the one just outside it. Then ask which mistake each value would reveal.”

[Follow the written steps](../../../start/computer-to-c/14i-check-the-edges.md) · [Previous episode](64-yesterdays-rule.md) · [Next episode](66-where-width-goes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Which picture would catch a one-pixel mistake?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which picture would catch a one-pixel mistake?

**Episode 65** · Target 2:38 · Umicom office

**Cast** Sammy, Sara and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pick cases on both sides of a boundary and recognise a failing result.

## 0:00–0:31 · One missing mark

*@image2 folds the edge of a printed diagram flush with the frame. @image5 and @image4 stand beside him.*

**Sammy.** Sara, can you use this picture?

**Sara.** Yes. It fills the frame exactly.

**Sammy.** Adam, what does your program say?

**Adam.** It says it won't fit. I tried a smaller one earlier and it was fine.

**Sammy.** How much smaller?

**Adam.** About half the size.

**Sammy.** Right. That might be why you didn't spot it.

## 0:31–1:19 · Pick the four neighbours

**Screen shot · Office display**

Load [frame-edges.png](../../../assets/illustrations/office-video/frame-edges.png) as @image1.

![The four checks straddle 1 and 1280. The exact upper limit belongs inside.](../../../assets/illustrations/office-video/frame-edges.png)

*Show @image1. @image5 follows the inside edge of the frame. @image4 points out the adjacent rows.*

**Sammy.** Let's decide what the right answers are before we look at the program. What's the narrowest picture we can have?

**Sara.** One pixel wide.

**Sammy.** And just below that?

**Adam.** Zero. There's no picture.

**Sammy.** Now try the other end. We've got twelve hundred and eighty columns.

**Sara.** Twelve eighty fits. Twelve eighty-one doesn't.

**Sammy.** Good. That's four checks. We've picked the places where the answer changes. We call those boundaries. Let's add a negative width and the picture we used yesterday as well.

**Adam.** Do we type all six every time?

## 1:19–2:09 · Let the checker speak

**Screen shot · Full-screen insert**

Load [frame-failure.png](../../../assets/illustrations/office-video/frame-failure.png) as @image1.

![With a strict upper comparison only width 1280 fails the six checks.](../../../assets/illustrations/office-video/frame-failure.png)

*Change @image1 to the mismatched row. @image2 covers the code while @image5 reads the message. Reveal the left side.*

**Sammy.** No. I've written a little C program that calls the function six times. Each time it compares the answer with the one you gave me.

**Sara.** Width twelve eighty. Expected one. Got zero. It's just that one that's wrong.

**Sammy.** Now have a look at the line on the left.

**Adam.** Less than twelve eighty. Ah, I've left out the equals sign.

**Sammy.** Exactly. And would a picture half that size have told you anything?

**Adam.** No. Both versions would say yes.

**Sara.** Even the one that's too wide would give the right answer in both versions.

## 2:09–2:38 · Keep the evidence

*@image4 swaps back to the original function. @image2 leaves the expected answers visible.*

**Sammy.** Use the original function again. Keep those same six checks.

**Adam.** No mismatches.

**Sara.** Can we say it'll work for every picture now?

**Sammy.** We can say what happened for those six widths. And we've got a very good reason to keep the one that fills the frame exactly.

[Work through the example](../../../start/computer-to-c/14i-check-the-edges.md) · [Previous episode](64-yesterdays-rule.md) · [Next episode](66-where-width-goes.md) · [Opening series](index.md)

-->
