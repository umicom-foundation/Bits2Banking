<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/108-one-more-picture.md

PURPOSE:
Trace the C program in 24-grow-the-review.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the request for more space fails?

**Episode 108** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Keep the old pointer until success

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I’ve already stored the three scores. Now I need room for a fourth one. Do I ask for one more integer or do I ask for four?”

**Sammy** “That’s worth stopping on. With realloc we tell it the total size we want the block to have afterwards. How many integers should fit when we’re finished?”

## 0:25–1:15 · Request the whole new size

*Show [Request the whole new size](../../../assets/illustrations/c-workshop/score-series/pointer-24-trace.svg) on @image1. Trace the path that keeps the old allocation available on failure.*

**Islam** “Four. So four times the size of one integer. But you’re keeping the answer in a different pointer. Why not put it straight back into scores?”

**Sammy** “Let’s follow the case where the request fails. We asked for a nonzero size. If we receive a null pointer, the original three scores are still there. How will we reach them if we’ve just overwritten our only pointer?”

**Islam** “We can’t. Keeping the answer separate gives us a chance to check it first. In this example we release the old allocation and stop if it fails.”

## 1:15–2:20 · Keep the first three scores

*Show [Keep the first three scores](../../../assets/illustrations/c-workshop/score-series/pointer-24-result.svg) on @image1. Point to the last element and read its index.*

**Sammy** “Correct. Now take the successful path. Use the pointer that came back. Read the first three values. What have we put in the new place?”

**Islam** “Nothing yet. I need to write a hundred to index three before I print it.”

**Sammy** “Exactly. Let’s do that and run it. The original three numbers are in order and the fourth is a hundred. One allocation remains for us to release.”

[Follow the written steps](../../../start/computer-to-c/pointers/24-grow-the-review.md) · [Previous episode](107-review-counts.md) · [Next episode](109-after-a-resize.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can we add a picture and keep the review counts?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we add a picture and keep the review counts?

**Episode 108** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Grow a counter array with realloc and initialise the new element.

## 0:00–0:29 · One late arrival

*@image3 walks over to @image2 with a third picture as he finishes the tally.*

**Islam.** I was hoping you'd still be here, Sammy. The photographer's just sent me one more picture.

**Sammy.** I thought we were finished. Let's see what we've got. Two reviews on the first picture and one on the second.

**Islam.** Can you add this one without making me start the count all over again?

**Sammy.** Yes, we can.

## 0:29–1:18 · Ask for the whole size

**Screen shot · Office monitor**

Load [review-resize.png](../../../assets/illustrations/office-video/review-resize.png) as @image1.

![A failed positive resize leaves the original two counters available.](../../../assets/illustrations/office-video/review-resize.png)

*Show @image1. @image2 points at the three in the expression. @image3 puts the third print down.*

**Sammy.** We'll ask a function called realloc to resize the space we already have.

**Islam.** Why have you put a three there? I'm only giving you one extra picture.

**Sammy.** It needs the total size we want. Three counters, multiplied by the size of one counter. Now look where I'm putting the answer.

**Islam.** You've given it a new name, larger. Why don't you put it straight into reviews?

**Sammy.** Suppose the computer can't give me the extra room. What answer do I get?

**Islam.** A null pointer. Oh, you'd lose the address you had before.

## 1:18–2:06 · Two possible outcomes

**Screen shot · Full-screen insert**

Load [review-added.png](../../../assets/illustrations/office-video/review-added.png) as @image1.

![After successful growth the two original counts remain and the new one needs initialisation.](../../../assets/illustrations/office-video/review-added.png)

*Replace @image1 with the table. @image3 points to the third row. @image2 covers the last cell.*

**Sammy.** Exactly. If that request fails, the old two counters are still ours. In this little program we'll release them before we finish. If it succeeds, we take the new pointer and use that from now on.

**Islam.** And I can still see my two and my one. What's in the new position?

**Sammy.** That's a good question. Are you tempted to say zero?

**Islam.** I was, because we used calloc in the first place.

**Sammy.** That was for the first two. We need to give the extra counter its starting value ourselves.

## 2:06–2:35 · Add the first visit

*@image3 turns the third print over. @image2 writes zero and then one beneath it.*

**Islam.** So if I open the new picture now, I'll see two, one, one.

**Sammy.** That's right. Put the extra visit after the line that sets the counter to zero. Run your program again and check all three numbers. We want to see the first two stay exactly as they were.

[Work through the example](../../../start/computer-to-c/pointers/24-grow-the-review.md) · [Previous episode](107-review-counts.md) · [Next episode](109-after-a-resize.md) · [Opening series](index.md)

-->
