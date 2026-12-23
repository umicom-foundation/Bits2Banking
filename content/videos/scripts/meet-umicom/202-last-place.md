<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/202-last-place.md

PURPOSE:
Show how to write the last available element with last-element.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do we add one after writing the score?

**Episode 202** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Locate the unused element

*Adam and Sammy look at `last-element.c` on the office monitor.*

**Adam** “Sammy, I've made that change. I've put four inside the brackets. But you've still got three next to count. Have you missed that line?”

**Sammy** “Leave it at three for a minute. Read the pairs on the right with me. There's the 33, the 72 and the 73. Have we entered a fourth score yet?”

## 0:25–1:15 · Find the next index

*Show [Find the next index](../../../assets/illustrations/c-workshop/score-series/grow-02-trace.svg) on @image1. Pause over the unused fourth element.*

**Adam** “No. I've just told the compiler how much space I want. The next score's a hundred and I've given it position four.”

**Sammy** “Good. Now point to the first element we haven't used. If you start counting the indexes from zero, which number do you land on?”

**Adam** “Three. Oh, that's exactly what's in count. I was going to add one first. That would've taken me to four.”

## 1:15–2:20 · Check the order of operations

*Show [Check the order of operations](../../../assets/illustrations/c-workshop/score-series/grow-02-result.svg) on @image1. Read the index first and the new count second.*

**Sammy** “And four would have taken us outside the array again. Let's check there's room, put the whole record in at index three and print what we've just done. Now we can increase the count.”

**Adam** “It says we wrote index three and the count's four. If I change the declaration back to three, will the program tell me before I go too far?”

**Sammy** “Try it. Look at that comparison just above the assignment. When those two values are equal, we return before we write anything. Check the status underneath your command.”

[Follow the written steps](../../../start/computer-to-c/growing/02-last-place.md) · [Previous episode](201-four-places.md) · [Next episode](203-same-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did you write three when this is page four?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did you write three when this is page four?

**Episode 202** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Append one checked record and increase the count only after storing it.

## 0:00–0:28 · The rehearsal

*Sammy (@image2) puts the shorter exhibition list on the monitor. Adam (@image4) sits down with the new photograph.*

**Adam.** I’ve spotted a problem, Sammy. You’ve taken the lift out to make room for the ramp.

**Sammy.** Good job you’re watching. Have a look at the name on the file.

**Adam.** Exhibit. Ah, this is the old one.

**Sammy.** Exactly. We’ll practise on this one and leave the visitor guide alone.

## 0:28–1:21 · A count of three

**Screen shot · Office display**

Load [album-last-place-desk.png](../../../assets/illustrations/office-video/album-last-place-desk.png) as @image1.

![In exhibit.csv the fourth place is free. The copy underneath holds 21 at index 3.](../../../assets/illustrations/office-video/album-last-place-desk.png)

*Show @image1 on the office monitor. Show the free fourth box first. Reveal the filled box after Adam chooses three.*

*Adam (@image4) puts a pencil across the empty row while Sammy (@image2) points to the first three.*

**Sammy.** Tell me where you’d like me to put number twenty-one.

**Adam.** At the end. Fourth row.

**Sammy.** And what number shall I put between those square brackets in the program?

**Adam.** Three. You started at zero again.

**Sammy.** Good. Now read me the number of photographs we’ve got at the moment.

**Adam.** Three as well. Is that always going to work?

**Sammy.** If you’ve filled the places in order, without gaps, and you’ve got a free one, yes.

**Adam.** What if I leave the middle row empty?

**Sammy.** Then you’d need a different rule. Our reader always fills the next free place.

## 1:21–2:04 · Two lines in order

**Screen shot · Full-screen insert**

Load [album-last-place-result.png](../../../assets/illustrations/office-video/album-last-place-result.png) as @image1.

![The editor stores the new record at the old count before increasing it.](../../../assets/illustrations/office-video/album-last-place-result.png)

*Cut to @image1 full screen. Hold on the assignment before revealing the increment.*

*Sammy (@image2) covers the second line with a slip of paper and lets Adam (@image4) read the first.*

**Sammy.** What have we just written?

**Adam.** The side ramp. And the number went with it.

**Sammy.** How many photographs does the count say we have?

**Adam.** Still three. You’ve covered up the line that adds one.

**Sammy.** Right. Now I can uncover it. We’ve put something in that space, so the count can include it.

**Adam.** If you added one first you’d be trying to use box four.

**Sammy.** Exactly. We’d have gone straight past the empty one.

## 2:04–2:18 · Back to the list

*Adam (@image4) taps the number on the photograph.*

**Adam.** What if someone’s already used twenty-one?

**Sammy.** Let’s try that. I’ll give you another copy of the same picture.

[Work through the example](../../../start/computer-to-c/growing/02-last-place.md) · [Previous episode](201-four-places.md) · [Next episode](203-same-number.md) · [Opening series](index.md)

-->
