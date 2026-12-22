<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/109-after-a-resize.md

PURPOSE:
Trace the C program in 25-keep-the-selection.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I keep a pointer into the old array?

**Episode 109** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Record the index

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I was looking at the second score before we made the array bigger. Can I keep the pointer I was using and carry on reading from it afterwards?”

**Sammy** “Let’s think about what the resize is allowed to do. It may have to put the larger block somewhere else. Where would a pointer into the old block take you then?”

## 0:25–1:15 · Preserve the index

*Show [Preserve the index](../../../assets/illustrations/c-workshop/score-series/pointer-25-trace.svg) on @image1. Keep index one visible during the resize.*

**Adam** “Back to the old place. Could I check whether the address changed?”

**Sammy** “After a successful resize we stop using the old pointers altogether. There’s a much simpler piece of information we can keep. We know the scores are staying in the same order. Which one did you want?”

**Adam** “The second one. So I can keep index one. Once I’ve got the new array I can ask for the address of the element at that index again.”

## 1:15–2:20 · Read through the new address

*Show [Read through the new address](../../../assets/illustrations/c-workshop/score-series/pointer-25-result.svg) on @image1. Follow the new address back to 73.*

**Sammy** “Exactly. We’ve grown from three places to four. Is index one still inside the new array?”

**Adam** “Yes. It’s still seventy-three. If we’d made the array smaller, I’d need to check before using that index again. And if we’d sorted it, the score could be somewhere else.”

**Sammy** “That’s right. You’ve identified two separate questions. Is the position still available, and does it still contain the entry we meant to follow? This example keeps the order unchanged.”

[Follow the written steps](../../../start/computer-to-c/pointers/25-keep-the-selection.md) · [Previous episode](108-one-more-picture.md) · [Next episode](110-close-the-review.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “What happens to the selected row when the list grows?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens to the selected row when the list grows?

**Episode 109** · Target 2:36 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Rebuild a borrowed pointer from an index after a successful resize.

## 0:00–0:30 · Stay on the same picture

*@image5 points at the second picture as @image2 adds another at the end.*

**Sara.** Sammy, I had the second picture selected. You've added one at the end. I still want to carry on with the second picture. Can I keep my pointer?

**Sammy.** Keep the selection, absolutely. But let's have a look at what happened to the storage before you use that pointer again.

**Sara.** I thought we kept the old numbers.

## 0:30–1:19 · Keep one fact

**Screen shot · Office monitor**

Load [review-position.png](../../../assets/illustrations/office-video/review-position.png) as @image1.

![An index of one identifies the second counter before growth.](../../../assets/illustrations/office-video/review-position.png)

*Show @image1. @image2 gives @image5 a slip of paper and points at the index.*

**Sammy.** We did. But a successful resize ends the old allocation. The pointer you had into it belongs to that old allocation as well.

**Sara.** Even if the computer managed to use the same place?

**Sammy.** Even then. We won't use the old pointer again. Now, what could you write on that piece of paper to help us find the second counter?

**Sara.** Index one.

**Sammy.** Good. Are we sorting the pictures or taking any of them away?

**Sara.** No, we're just adding a third one at the end.

**Sammy.** So that index still makes sense.

## 1:19–2:07 · Make the selection again

**Screen shot · Full-screen insert**

Load [review-new-base.png](../../../assets/illustrations/office-video/review-new-base.png) as @image1.

![Selecting from the new array increases the second counter to two.](../../../assets/illustrations/office-video/review-new-base.png)

*Switch @image1 to the new pointer assignment. @image5 points to the highlighted line, then the count.*

**Sammy.** Here's the new start address after the resize. We've got three counters now. Read that highlighted line for me.

**Sara.** Selected gets the address of reviews at my saved index. So I've got a fresh pointer to the second counter.

**Sammy.** Exactly. Now use it to count one more visit.

**Sara.** It was one. Now it's two. The last counter is still zero.

**Sammy.** That's the check I wanted. We can follow the second row right through the change without looking back at any address from the old allocation.

## 2:07–2:36 · When the order changes

*@image2 swaps the first two prints. @image5 points to the number on the back.*

**Sammy.** What if I do this instead?

**Sara.** Now index one belongs to a different picture. I'd better keep the picture ID and look it up again.

**Sammy.** Exactly. And if you're shortening a list, first make sure the row you want is still there. An old index can be out of range too.

[Work through the example](../../../start/computer-to-c/pointers/25-keep-the-selection.md) · [Previous episode](108-one-more-picture.md) · [Next episode](110-close-the-review.md) · [Opening series](index.md)

-->
