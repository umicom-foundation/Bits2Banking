<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/351-stop-at-a-clash.md

PURPOSE:
Show how to keep all three tables after a late conflict with last-conflict.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a conflict on the last row change the first result?

**Episode 351** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Trace the temporary table

*Sara and Sammy look at `last-conflict.c` on the office monitor.*

**Sara** “Sammy, I've found the mistake. It's right at the end of the second list. Has the program already started changing things by the time it gets there?”

**Sammy** “Let's follow it one entry at a time. What have we got in the first table? And what's the first thing we'd like to add?”

## 0:25–1:15 · Stop at the last entry

*Show [Stop at the last entry](../../../assets/illustrations/c-workshop/score-series/named-39-trace.svg) on @image1. Allow output into the working copy before comparing the two values for average.*

**Sara** “Sum and average are there already. We want to add output on eleven. That fits. The next one says average on nine, but we had average on ten.”

**Sammy** “Exactly. Now look at the place where we put output. Was it in the first table, the second table or the one where you wanted the answer?”

**Sara** “It's in a working copy. So when we discover the conflict we can stop there. But what was in the place I'd set aside for the answer?”

## 1:15–2:20 · Check all the original entries

*Show [Check all the original entries](../../../assets/illustrations/c-workshop/score-series/named-39-result.svg) on @image1. Check the destination as well as both inputs.*

**Sammy** “We put prompt and input there before we started. If the function had started writing the answer too early, which names might we lose?”

**Sara** “Those two. So I want to see that both original lists are still there and that prompt and input are still there as well.”

**Sammy** “Read the last line. We compared each table with its own earlier copy. That's how we can tell that even a problem on the final entry left all three tables alone.”

[Follow the written steps](../../../start/computer-to-c/named-marks/39-stop-at-a-clash.md) · [Previous episode](350-combine-two-lists.md) · [Next episode](352-third-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happened to the first card?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happened to the first card?

**Episode 351** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow an attempted change that reaches the last card before it fails.

## 0:00–0:31 · Two notes, one request

*Sammy (@image2) is about to collect the sheets. Sara (@image5) stops him.*

**Sara.** Just a second, Sammy. I watched you put the east entrance on there. Why isn’t it on the list you’ve given me?

**Sammy.** Which sheet were you looking at?

**Sara.** That one on your right. I can still see east written across the bottom.

**Sammy.** You’re right. Have a look at the next card they gave me.

## 0:31–1:03 · Find the clash

**Screen shot · Office display**

Load [names-stop-at-a-clash-desk.png](../../../assets/illustrations/office-video/names-stop-at-a-clash-desk.png) as @image1.

![The last name is already in use for a different photograph.](../../../assets/illustrations/office-video/names-stop-at-a-clash-desk.png)

*Show @image1 on the office monitor. Point to the two numbers beside arrival.*

*Sara (@image5) draws a line between the two arrival cards. Sammy (@image2) points to the different numbers.*

**Sara.** Arrival at twelve on our sheet. Twenty one on theirs. That’s a different entrance.

**Sammy.** And they asked us to change the whole list together. Would you be happy if I gave them half their changes without telling them?

**Sara.** No. So you were writing on a copy in case something like this happened.

## 1:03–1:35 · Read the report

**Screen shot · Full-screen insert**

Load [names-stop-at-a-clash-result.png](../../../assets/illustrations/office-video/names-stop-at-a-clash-result.png) as @image1.

![Neither original list has changed.](../../../assets/illustrations/office-video/names-stop-at-a-clash-result.png)

*Cut to @image1 full screen. Follow the two answers at the bottom.*

*Sammy (@image2) follows the first reply while Sara (@image5) counts the lines in the file.*

**Sara.** Why does it say the second card and the third line? I thought you’d made another mistake.

**Sammy.** Read me the first line.

**Sara.** Reception. Oh, that’s the heading. East is the first card underneath. So it is the third line.

**Sammy.** Exactly. Now tell me where we can still find east.

## 1:35–2:10 · Keep both sheets

*Sara (@image5) points to the two original lists.*

**Sara.** It’s still on the evening list. Can I just change arrival to side and try again?

**Sammy.** You can try that on a copy. But before you do, tell me how many free places you’ve got.

**Sara.** One. Ah, I think I know what it’s going to say next.

**Sammy.** Try it anyway. We should still have east on the evening sheet when you’ve finished.

[Work through the example](../../../start/computer-to-c/named-marks/39-stop-at-a-clash.md) · [Previous episode](350-combine-two-lists.md) · [Next episode](352-third-copy.md) · [Opening series](index.md)

-->
