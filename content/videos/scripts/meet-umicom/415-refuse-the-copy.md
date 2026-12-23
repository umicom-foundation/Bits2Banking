<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/415-refuse-the-copy.md

PURPOSE:
Demonstrate the lesson with refuse-repeat-day.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the last line repeats the first one?

**Episode 415** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Find the repeated key

*Sara and Sammy look at `refuse-repeat-day.c` on the office monitor.*

**Sara** “Two lines in my file have the same date and the same number. Is there any harm in reading them both?”

**Sammy** “Open calendar-repeat.txt. Compare the third row with the first. The list is meant to provide one expected answer for each date. Decide what a lookup should return if we allow two copies of that date.”

## 0:25–1:15 · Trace the repeated date

*Show [Trace the repeated date](../../../assets/illustrations/c-workshop/score-series/calendar-15-trace.svg) on @image1. Underline the matching dates in rows one and three.*

**Sara** “If they agree I'd get the same answer today. If I corrected only one later I wouldn't know which value to trust.”

**Sammy** “The reader checks for an existing date before adding a row. A duplicate stops the load and reports the physical row. The original list is replaced only after the whole file succeeds, so the earlier April entry stays available.”

**Sara** “Why does the program still show April? I didn't see an April entry in the file we just tried to open.”

## 1:15–2:20 · Check the old list after the error

*Show [Check the old list after the error](../../../assets/illustrations/c-workshop/score-series/calendar-15-result.svg) on @image1. Keep the earlier April entry visible when checking the result.*

**Sammy** “Look at the call to add the first record before the file is opened. That's the list we started with. Did the temporary list ever reach the final assignment?”

**Sara** “No. We found the repeated date first. The two good rows we read didn't replace the list we already had.”

**Sammy** “Give the repeated July date a different number in a copy of the input. It should still be rejected on row three. The date identifies a record even when the expected day number changes.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/15-refuse-the-copy.md) · [Previous episode](414-read-the-insert.md) · [Next episode](416-dates-beside-names.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the first two lines sneak through?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the first two lines sneak through?

**Episode 415** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a temporary list to reject an incomplete replacement.

## 0:00–0:36 · A correction comes in

*Islam (@image3) shows Sammy (@image2) another copy of the list. The first date has been changed in pencil.*

**Islam.** Sammy, I’ve got a problem with this new list. Have a look at the third line.

**Sammy.** April again. That month seems to be getting longer every time somebody sends us a file.

**Islam.** What worries me is the first line. I’ve already read the new file in. Has it changed that date even though the third one was wrong?

**Sammy.** Good question. How could we tell?

## 0:36–1:14 · Two things to check

**Screen shot · Office display**

Load [date-refuse-the-copy-desk.png](../../../assets/illustrations/office-video/date-refuse-the-copy-desk.png) as @image1.

![Counting the notes alone cannot detect a changed first line.](../../../assets/illustrations/office-video/date-refuse-the-copy-desk.png)

*Show @image1 on the office monitor. Line up both dates and cover the rest.*

*Islam (@image3) puts both copies beside one another.*

**Islam.** My old list had six pictures. There are only three on the new one.

**Sammy.** If I tell you there are still six, would you be happy?

**Islam.** Give me a minute. No. You could have written over the first two dates and left the other four alone.

**Sammy.** Exactly. Which number would give me away?

**Islam.** Eight. You’d have the fifth of April instead of the third.

## 1:14–1:46 · Read the answer

**Screen shot · Full-screen insert**

Load [date-refuse-the-copy-result.png](../../../assets/illustrations/office-video/date-refuse-the-copy-result.png) as @image1.

![The first two proposed notes stayed in the draft.](../../../assets/illustrations/office-video/date-refuse-the-copy-result.png)

*Cut to @image1 full screen. Reveal the saved date last.*

*Sammy (@image2) looks up photo eight after the message about line three.*

**Islam.** There’s the third. So where did you put the new dates while you were checking them?

**Sammy.** On a separate list. I only hand that one over when I’ve got to the end and everything’s in order.

**Islam.** Like leaving the old diary on the desk until I’ve checked the replacement.

## 1:46–2:08 · Check again

*Islam (@image3) sets the marked copy aside.*

**Islam.** I’ll get the photographer to confirm that third line. Then I’ll give you a clean copy.

**Sammy.** When you do, check those same two things again. How many pictures and which date did we keep?

[Work through the example](../../../start/computer-to-c/photo-dates/15-refuse-the-copy.md) · [Previous episode](414-read-the-insert.md) · [Next episode](416-dates-beside-names.md) · [Opening series](index.md)

-->
