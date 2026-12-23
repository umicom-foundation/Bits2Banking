<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/394-sign-or-design.md

PURPOSE:
Demonstrate the lesson with message-boundary.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is age a word in the result message?

**Episode 394** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Find the two boundaries

*Sara and Sammy look at `message-boundary.c` on the office monitor.*

**Sara** “When I search the answer for age, it says it's there. I can only see three words and none of them says age.”

**Sammy** “Write The average is on one line. Underline the letters a, g and e at the end of average. Look at the character immediately before your underline. Is it a space?”

## 0:25–1:15 · Look just before the match

*Show [Look just before the match](../../../assets/illustrations/c-workshop/score-series/prompt-words-02-trace.svg) on @image1. Point to the r without covering the a.*

**Sara** “It's an r. I can see where those letters came from now. The end of average happens to contain age.”

**Sammy** “strstr can find a sequence inside a longer word. Here hit points to the second a in average. After checking that the match exists and isn't at the start, we can safely read the character one place to the left.”

**Sara** “Could we just put a space before and after the word every time we search?”

## 1:15–2:20 · See the difference

*Show [See the difference](../../../assets/illustrations/c-workshop/score-series/prompt-words-02-result.svg) on @image1. Compare the two answers and their labels.*

**Sammy** “That works for a word between two spaces. Look at the first word of the message. What character comes before the T? There's a similar problem after the last word.”

**Sara** “There isn't a space at either end. We need to recognise those positions as well, or we'd miss perfectly good words.”

**Sammy** “Try searching for The with a space on each side. That test fails at the very beginning of the message. The start and end of a string can also be word boundaries.”

[Follow the written steps](../../../start/computer-to-c/two-words/02-sign-or-design.md) · [Previous episode](393-word-order.md) · [Next episode](395-one-label.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did a drawing come up with the signs?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did a drawing come up with the signs?

**Episode 394** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reuse the whole-word search to separate sign from design.

## 0:00–0:36 · A drawing among photographs

*Sara (@image5) unrolls a drawing of the doorway. Sammy (@image2) holds down one corner with a mug.*

**Sara.** Sammy, when I asked for the pictures of the sign, how did I end up with the architect’s drawing?

**Sammy.** That depends. Did you ask for the letters or the word?

**Sara.** I typed sign. Surely that’s a word.

**Sammy.** It is. Now you read me the name written on the corner of that drawing.

**Sara.** East design. Oh, I can see where you’re going with this.

## 0:36–1:07 · One letter to the left

**Screen shot · Office display**

Load [pair-sign-or-design-desk.png](../../../assets/illustrations/office-video/pair-sign-or-design-desk.png) as @image1.

![The last four letters are identical. Check what touches them.](../../../assets/illustrations/office-video/pair-sign-or-design-desk.png)

*Show @image1 on the office monitor. Cover de and uncover the e.*

*Sammy (@image2) covers the first two letters of design.*

**Sammy.** Read what’s left.

**Sara.** Sign. That’s why it came up.

**Sammy.** Uncover one letter for me. Just the one on the left.

**Sara.** An E. It’s still attached to the word.

**Sammy.** Good. Now look at the same place on the label of the photograph.

**Sara.** A space. I’ve got a whole word this time.

## 1:07–1:41 · Same shelf, different question

**Screen shot · Full-screen insert**

Load [pair-sign-or-design-result.png](../../../assets/illustrations/office-video/pair-sign-or-design-result.png) as @image1.

![The saved photograph has kept its number.](../../../assets/illustrations/office-video/pair-sign-or-design-result.png)

*Cut to @image1 full screen. Track the photo number as the first row disappears.*

*Sara (@image5) switches from the first list to the second.*

**Sara.** There’s the one I wanted. Mind you, it’s moved from number two to number one.

**Sammy.** Check the number on the right.

**Sara.** Eight. Same picture. It’s only moved up because the drawing’s gone.

**Sammy.** Exactly. If you’d asked for the letters in the middle of a name, the drawing would have been a perfectly good answer.

## 1:41–2:08 · An extra letter

*Sara (@image5) adds an s to the label on the print.*

**Sara.** What if we had two signs? There’s still a space before sign.

**Sammy.** You’ve checked one end for me. What’s touching the other end?

**Sara.** The extra S. Right. I’d better check both ends.

**Sammy.** That’s right. And keep the drawing. We’ll want it when we check the measurements.

[Work through the example](../../../start/computer-to-c/two-words/02-sign-or-design.md) · [Previous episode](393-word-order.md) · [Next episode](395-one-label.md) · [Opening series](index.md)

-->
