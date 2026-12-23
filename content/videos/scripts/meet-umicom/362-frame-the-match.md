<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/362-frame-the-match.md

PURPOSE:
Demonstrate the lesson with frame-name.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we show where the letters were found?

**Episode 362** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Divide the word into three parts

*Islam and Sammy look at `frame-name.c` on the office monitor.*

**Islam** “I want to see the whole name with the part I searched for marked inside it. Can I do that without making a bigger array?”

**Sammy** “Write average and circle ver. Read what's before the circle, what's inside it and what's left at the end. We'll print those parts in that order, adding the two brackets as we go.”

## 0:25–1:15 · Split at the match

*Show [Split at the match](../../../assets/illustrations/c-workshop/score-series/fragment-10-trace.svg) on @image1. Draw vertical guides on either side of ver.*

**Islam** “One letter before the circle, three inside and three after. If I printed the first part with an ordinary string format, wouldn't I get the entire word?”

**Sammy** “The distance from name to hit gives the number of bytes before the match. fwrite prints just those bytes. Adding the length of the key to hit moves the pointer to the start of the remaining text.”

**Islam** “Why is it safe to print the key in the brackets instead of copying those letters from the name?”

## 1:15–2:20 · Keep the whole name visible

*Show [Keep the whole name visible](../../../assets/illustrations/c-workshop/score-series/fragment-10-result.svg) on @image1. Follow the three pieces from left to right.*

**Sammy** “Here the search compares the exact spelling. The three letters are identical. In a search that ignores case you might want to preserve the original capitals. Which letters follow the closing bracket?”

**Islam** “A, g and e. I can still read average if I ignore the two brackets.”

**Sammy** “Try ave, then age. Expect [ave]rage and aver[age]. One run has no letters before the opening bracket. The other has none after the closing bracket. Check that the brackets still appear in both.”

[Follow the written steps](../../../start/computer-to-c/partial-names/10-frame-the-match.md) · [Previous episode](361-print-the-hit.md) · [Next episode](363-little-word.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you show me where you found it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you show me where you found it?

**Episode 362** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print the text before, inside and after a match in three parts.

## 0:00–0:36 · A sheet for the visitors

*Adam (@image4) brings a printout to Sammy (@image2). All the names on the sheet are the same colour.*

**Adam.** I tried putting the letters in yellow like you did on the screen. Have a look at what came out of the printer.

**Sammy.** I can hardly see them. What if we put a pair of brackets round the letters instead?

**Adam.** That would work. Can you leave the rest of the name on either side?

**Sammy.** Let’s try the one you’ve got your finger on.

## 0:36–1:15 · Three pieces

**Screen shot · Office display**

Load [find-frame-the-match-desk.png](../../../assets/illustrations/office-video/find-frame-the-match-desk.png) as @image1.

![The underline stands for the space after east.](../../../assets/illustrations/office-video/find-frame-the-match-desk.png)

*Show @image1 on the office monitor. Hold the first and second b in view.*

*Sammy (@image2) folds the paper before the l and after the first b. Adam (@image4) reads the pieces.*

**Sammy.** I’m looking for L, O, B. What comes before those three?

**Adam.** East. And there’s a space just before the L.

**Sammy.** Right. I’ll print those five characters. Now where do I put the first bracket?

**Adam.** Just before the L. The other bracket goes between the two Bs. That looks a bit odd.

**Sammy.** It does. Read it without the brackets.

**Adam.** East lobby. All the letters are there.

## 1:15–1:44 · At either end

**Screen shot · Full-screen insert**

Load [find-frame-the-match-result.png](../../../assets/illustrations/office-video/find-frame-the-match-result.png) as @image1.

![No match leaves side ramp without brackets.](../../../assets/illustrations/office-video/find-frame-the-match-result.png)

*Cut to @image1 full screen. Show what happens at the start and end.*

*Sammy (@image2) moves down the output. Adam (@image4) checks the first and last characters of each line.*

**Sammy.** Suppose the match comes right at the beginning. How much do I print before the first bracket?

**Adam.** Nothing. And when it’s at the end there’s nothing after the last bracket.

**Sammy.** What about the ramp?

**Adam.** No lift in that name. Leave the brackets off.

## 1:44–2:09 · A quick check

*Adam (@image4) lays his printout over the original list and holds it up to the light.*

**Adam.** I can check this myself. If I cover up the brackets, I ought to get exactly what I started with.

**Sammy.** That’s a very good way of checking it. Try a space in the middle of the bit you’re looking for.

[Work through the example](../../../start/computer-to-c/partial-names/10-frame-the-match.md) · [Previous episode](361-print-the-hit.md) · [Next episode](363-little-word.md) · [Opening series](index.md)

-->
