<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/896-mean-reader.md

PURPOSE:
Demonstrate the lesson on screen. Check the saved scores before passing them to a shared function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know we read exactly three scores?

**Episode 896** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the saved scores before passing them to a shared function.

## 0:00–0:36 · Follow the fourth value

*Islam opens a practice copy of scores.txt. Sammy points to the last line.*

**Islam.** Sammy, I’m going to put another thirty-three on the end. When I run the program, is it going to give me the average of four numbers?

**Sammy.** Before we try it, tell me how much space we’ve set aside.

**Islam.** Three integers.

**Sammy.** Right. So there are two things to check. We need to stay inside the array and we need to know about that extra line.

## 0:36–1:24 · Protect the three slots

*Show @image1. Trace the condition left to right and stop before the fourth read.*

![The count check protects the array. A separate character read checks for extra input.](../../../assets/illustrations/c-separate-build/mean-reader-step.svg)

**Sammy.** Start with the first score. What’s the value of count?

**Islam.** Zero, so seventy-two goes into position zero.

**Sammy.** After three successful reads, what’s the count?

**Islam.** Three. Three is no longer less than three.

**Sammy.** Exactly. C checks that condition first. Once it’s false, it skips the read on the right.

**Islam.** So the fourth number is still in the file. How do you know it’s there?

**Sammy.** Look just below the loop. I’ve made room for one character. The space in the format skips the newline. If we find another character, we’ve got extra input.

## 1:24–2:10 · Reuse the calculation

*Switch to the second screen for @image1. Compare reader.o with the previous caller.o. Keep calculation.o visible.*

![The reader links with calculation.o and reports three scores with the same mean.](../../../assets/illustrations/c-separate-build/mean-reader-result.svg)

**Islam.** I’ll put the file back the way it was. I’ve saved it. Are we compiling the whole thing again?

**Sammy.** Just the new reader. Watch the link command. Do you recognise the second object?

**Islam.** That’s the calculation we used with the array.

**Sammy.** Yes. The reader checks the file, closes it and passes the scores to exactly the same function. Read the result for me.

**Islam.** Three scores. Fifty-nine point three three.

## 2:10–2:40 · Try the incomplete copy

**Sammy.** Now leave only the first two lines in the practice copy. What would happen if we checked only for extra characters?

**Islam.** We’d miss the fact that a score was missing.

**Sammy.** That’s why we check the count as well. Restore the three lines before we use the file again.

[Work through the example](../../../start/visitor-revision-c/12-mean-reader.md) · [Previous episode](895-mean-link.md) · [Next episode](897-mean-make.md) · [Series](index.md)
