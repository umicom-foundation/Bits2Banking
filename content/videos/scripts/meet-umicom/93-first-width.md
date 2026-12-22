<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/93-first-width.md

PURPOSE:
Trace the C program in 07-first-element.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the function know how many scores there are?

**Episode 93** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Pass the element count

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, you’ve sent all three scores to the function, but when I look at the declaration it only mentions a pointer to one integer. What happened to the rest of the array?”

**Sammy** “They’re still there. Let’s put the array on the screen. Now follow the arrow. Which number have we reached?”

## 0:25–1:15 · What crosses the function boundary?

*Show [What crosses the function boundary?](../../../assets/illustrations/c-workshop/score-series/pointer-07-trace.svg) on @image1. Trace the pointer and count as separate arguments.*

**Adam** “Seventy-two. We’ve got the address of the first one. Does the function know that seventy-three and thirty-three are there as well?”

**Sammy** “That’s why you can see a second argument. Back in main, I can use the size of the whole array and divide it by the size of one element. I pass the result alongside the pointer.”

**Adam** “Couldn’t I just move that calculation into the function? It would make the call shorter.”

## 1:15–2:20 · Change the array length

*Show [Change the array length](../../../assets/illustrations/c-workshop/score-series/pointer-07-result.svg) on @image1. Leave the earlier count in view as the fourth value is added.*

**Sammy** “Take a careful look at the parameter. Inside this function, values is a pointer. Asking for its size tells us how much space the pointer takes up. It won’t tell us how many scores there are.”

**Adam** “Let me add a hundred to the end and try again. It still prints seventy-two, but now it says four entries.”

**Sammy** “Exactly. The count was calculated where the array was declared. And before reading the first integer we check that the caller has actually given us at least one entry.”

[Follow the written steps](../../../start/computer-to-c/pointers/07-first-element.md) · [Previous episode](92-nothing-selected.md) · [Next episode](94-one-step.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Where did the other two widths go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the other two widths go?

**Episode 93** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Pass an array to a function with the number of elements it may read.

## 0:00–0:29 · Three pictures, one address

*@image3 brings three picture proofs to @image2.*

**Islam.** Sammy, I've sent three picture widths to the function. When I look at what it received, I can only see a pointer to the first one. Where did the other two go?

**Sammy.** They're still there. Put those prints next to one another for me. What width have you got on the first one?

## 0:29–1:17 · Which position?

**Screen shot · Office monitor**

Load [width-first.png](../../../assets/illustrations/office-video/width-first.png) as @image1.

![Indexes 0, 1 and 2 store widths of 900, 901 and 1280 pixels.](../../../assets/illustrations/office-video/width-first.png)

*Show @image1. @image2 taps the edge of each print. @image3 points to the matching row.*

**Islam.** Nine hundred pixels. The next one is nine hundred and one, then twelve eighty.

**Sammy.** Good. I'll keep those three integers together in an array called widths. If you start with your hand on the first picture, how many places do you move to reach the first one?

**Islam.** None. That's why the first index is zero.

**Sammy.** Exactly. In this call, using the array name gives the function the address of that first integer. It can reach the others from there. What's missing?

**Islam.** How many it's allowed to read.

## 1:17–2:06 · The second argument

**Screen shot · Projector**

Load [width-count.png](../../../assets/illustrations/office-video/width-count.png) as @image1.

![The count of three permits exactly three reads in show.](../../../assets/illustrations/office-video/width-count.png)

*Switch @image1 to the call and terminal. @image2 circles the count.*

**Sammy.** Here in main I can measure the whole array in bytes. Divide that by the size of one element and I get three. I'll pass that count along with the address.

**Islam.** Couldn't I do the division inside the function?

**Sammy.** Inside this function you've got a pointer. Measuring that pointer won't tell you the size of the array back in main.

**Islam.** I see. Now, why does the output start at picture one?

**Sammy.** Look at the print statement. I add one to the index for the person reading it.

## 2:06–2:35 · A shorter review

*@image3 pulls the last print back. @image2 leaves the full list on display.*

**Islam.** I only want to review the first two today. Do I need another array?

**Sammy.** No. Pass two as the count. Your three widths are still there, but the function stops after the second one.

**Islam.** And I can't ask for four.

**Sammy.** Right. We have to respect the amount of space we actually have.

[Work through the example](../../../start/computer-to-c/pointers/07-first-element.md) · [Previous episode](92-nothing-selected.md) · [Next episode](94-one-step.md) · [Opening series](index.md)

-->
