<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/110-close-the-review.md

PURPOSE:
Trace the C program in 26-release-every-draft.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if we stop after the second copy?

**Episode 110** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Count completed copies

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, when we make three copies of the text, I can see why we’d release three allocations. What happens if we only managed to make two?”

**Sammy** “Let’s use the counter on the screen. Before the loop starts, how many of the places in our pointer array contain a copy we can release?”

## 0:25–1:15 · Keep track of ownership

*Show [Keep track of ownership](../../../assets/illustrations/c-workshop/score-series/pointer-26-trace.svg) on @image1. Pause after the second successful copy.*

**Sara** “None. We haven’t asked for any memory yet. The count is zero.”

**Sammy** “Good. Look at where I increase it. We request the memory, check the result, copy the text and store the pointer. Only then do we count that entry. Let’s stop just before the third request.”

**Sara** “The count is two, so we can use positions zero and one. We haven’t put anything in position two. The cleanup loop should stop before it gets there.”

## 1:15–2:20 · Trace the partial stop

*Show [Trace the partial stop](../../../assets/illustrations/c-workshop/score-series/pointer-26-result.svg) on @image1. Count the slots that can safely be released.*

**Sammy** “Exactly. We can rehearse that by putting an early break in a separate copy of the program. It lets us trace the cleanup without trying to make the computer run out of memory.”

**Sara** “I get two copies and a status of one. What about the array that held the pointers? Do we release that as well?”

**Sammy** “That array is local to main. It finishes with the function. The two blocks we requested separately are the ones we have to release. Check that each one has a single matching call to free.”

[Follow the written steps](../../../start/computer-to-c/pointers/26-release-every-draft.md) · [Previous episode](109-after-a-resize.md) · [Next episode](111-pass-the-selection.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Who clears the drafts if we stop halfway through?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who clears the drafts if we stop halfway through?

**Episode 110** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Release each owned string on both success and early exit.

## 0:00–0:30 · Stop the review

*@image3 catches a typing mistake while @image4 is reading the list to @image2.*

**Islam.** Hang on, Adam. There's an extra space at the beginning of that second title. Can we stop there?

**Adam.** Yes. I'll just return from the function.

**Sammy.** Before you do, did you already make a copy of the first title?

**Adam.** I did. Ah, I still have to release that one.

**Sammy.** That's what I wanted to check.

## 0:30–1:18 · Count completed copies

**Screen shot · Projector**

Load [draft-list.png](../../../assets/illustrations/office-video/draft-list.png) as @image1.

![Each completed copy raises used by one.](../../../assets/illustrations/office-video/draft-list.png)

*Put @image1 on the screen. @image2 taps the used column. @image4 counts three slots.*

**Sammy.** Let's look at a complete review first. We have three places to keep pointers. How many drafts do we own before we start?

**Adam.** None.

**Sammy.** Good. When the first copy succeeds, we put its address in slot zero. Then we increase the number we've called used.

**Islam.** Why wait until you've stored the address?

**Sammy.** Because I want that count to tell me exactly how many drafts I can find and release. If making a copy fails, I haven't got another draft to look after.

**Adam.** Three completed copies, three to release.

## 1:18–2:06 · Leave the loop

**Screen shot · Full-screen insert**

Load [draft-unwind.png](../../../assets/illustrations/office-video/draft-unwind.png) as @image1.

![After a leading space stops the second draft, the first is still released.](../../../assets/illustrations/office-video/draft-unwind.png)

*Replace @image1 with the interrupted run. @image3 points just inside the second opening quote.*

**Sammy.** Here's the extra space Islam spotted. In this exercise we stop when a title begins with a space. Look at the word break in the program.

**Adam.** That takes me out of the loop. It doesn't take me out of the whole function.

**Sammy.** Exactly. So we still reach the part that shows the drafts we've made and releases them. How many this time?

**Islam.** One. Bay 2 was fine. We stopped before copying West door and we never got to North entry.

**Sammy.** Right. And we still tell the caller the review didn't finish.

## 2:06–2:35 · Move the space

*@image4 moves the mark to the first title. @image2 hands the keyboard back to @image3.*

**Adam.** What if I put the space in front of the first title?

**Sammy.** Try it. Before you press Enter, tell me where the count will finish.

**Adam.** Zero. Nothing to release.

**Islam.** And when I fix both titles?

**Sammy.** Three. The same last loop looks after all three situations. Now let's see your results.

[Work through the example](../../../start/computer-to-c/pointers/26-release-every-draft.md) · [Previous episode](109-after-a-resize.md) · [Review several drafts](../../../simple-steps/review-drafts.md) · [Opening series](index.md)

[Next episode · How can a helper change which picture is selected?](111-pass-the-selection.md)

-->
