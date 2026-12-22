<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/94-one-step.md

PURPOSE:
Trace the C program in 08-step-through-an-array.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does adding one always move one byte?

**Episode 94** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the steps

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I added one to my pointer. When I looked at the addresses, the difference looked like four. I thought I’d gone too far.”

**Sammy** “Let’s check the values before we worry about the addresses. What do you get if you follow the first pointer?”

## 0:25–1:15 · One integer step

*Show [One integer step](../../../assets/illustrations/c-workshop/score-series/pointer-08-trace.svg) on @image1. Point to the integer at index one and the byte offset below it.*

**Islam** “Seventy-two. When I follow the second one I get seventy-three. So I did reach the very next score.”

**Sammy** “Exactly. Here’s the missing detail. This is a pointer to an integer. When you add one, you move forward by one integer. How many bytes does one integer occupy on the computer in this example?”

**Islam** “Four. So I’ve moved forward one element, which happens to take four bytes here. What will I get if I subtract those two pointers?”

## 1:15–2:20 · Read the units carefully

*Show [Read the units carefully](../../../assets/illustrations/c-workshop/score-series/pointer-08-result.svg) on @image1. Compare the step count with the size of one element.*

**Sammy** “Let’s do it. They both point into the same array. There’s the difference, one. Look at the next line. That’s the number of bytes occupied by one element. Two measurements, two different units.”

**Islam** “Then if I add two to the original pointer I should get to thirty-three. The difference in elements will be two.”

**Sammy** “Try that before we go any further. Keep the first pointer where it is. Change only the expression for next. Remember we have three elements, so that last one is two steps from the start.”

[Follow the written steps](../../../start/computer-to-c/pointers/08-step-through-an-array.md) · [Previous episode](93-first-width.md) · [Next episode](95-last-read.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Does adding one always move us one byte?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does adding one always move us one byte?

**Episode 94** · Target 2:35 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect pointer addition to the next element of the same array.

## 0:00–0:30 · A coincidence

*@image4 points at a pair of picture widths. @image2 brings over a marker.*

**Adam.** Sammy, you said adding one to a pointer takes me to the next width. The first width is nine hundred, the second is nine hundred and one. Are you just adding one to nine hundred?

**Sammy.** That's a fair question. I picked two numbers that make it look that way. Let's try a different pair.

## 0:30–1:19 · Move the pointer

**Screen shot · Office monitor**

Load [width-step.png](../../../assets/illustrations/office-video/width-step.png) as @image1.

![One step from the first width reaches the integer 901.](../../../assets/illustrations/office-video/width-step.png)

*Show @image1. @image2 points at the addresses above the widths. @image4 covers the middle width with 1000 on paper.*

**Sammy.** Look along the top. First is a pointer to an integer. When I add one to that pointer, C takes me to the next integer in this array.

**Adam.** Even if I put a thousand there?

**Sammy.** Yes. You changed the width. You didn't move the box. Take another step and where do you get to?

**Adam.** Twelve eighty. So the plus one has something to do with the position.

**Sammy.** Exactly. Now, if I asked how far apart the first two positions were, what would you say?

**Adam.** One place.

## 1:19–2:07 · Ask for the units

**Screen shot · Full-screen insert**

Load [width-distance.png](../../../assets/illustrations/office-video/width-distance.png) as @image1.

![A difference of one element and an example size of four bytes.](../../../assets/illustrations/office-video/width-distance.png)

*Replace @image1 with the terminal. @image4 points at the 4. @image2 underlines the units.*

**Adam.** Hold on. I see one and I see four. Which one is the distance?

**Sammy.** What did we measure each time? I subtracted the first pointer from the second. That gives one element. Then I asked how many bytes one of these integers occupies on this machine.

**Adam.** And that's the four.

**Sammy.** On this example screen, yes. Look at what your own program prints. You don't have to multiply by four to get to the next integer. C already knows the type you're stepping through.

## 2:07–2:35 · Walk back

*@image2 reverses the direction of the marker. @image4 counts along the prints.*

**Sammy.** Now point at the last width and the first. Subtract the first position from the last.

**Adam.** Two steps.

**Sammy.** And if I reverse the subtraction?

**Adam.** Minus two?

**Sammy.** Try it. Keep both pointers in this same array and remember to say what you're counting. Two elements, whatever the pictures happen to measure.

[Work through the example](../../../start/computer-to-c/pointers/08-step-through-an-array.md) · [Previous episode](93-first-width.md) · [Next episode](95-last-read.md) · [Opening series](index.md)

-->
