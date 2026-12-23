<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/164-remember-my-picture.md

PURPOSE:
Show how to restore the selected record after a reorder with restore-selection.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we find the same 72 after the rows move?

**Episode 164** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Save the value that stays with the record

*Adam and Sammy look at `restore-selection.c` on the office monitor.*

**Adam** “Sammy, I’m interested in the second 72. I’ve changed the order of the rows and now I’m looking at 73. How did I end up with a different score?”

**Sammy** “Let’s go back to the original file. Point to the row you selected. Before we open the other file, read me both numbers.”

## 0:25–1:15 · Track position three

*Show [Track position three](../../../assets/illustrations/c-workshop/score-series/record-48-trace.svg) on @image1. Point to the two occurrences of 72 before choosing position three.*

**Adam** “Position three and a score of 72. It’s on the third row. I remembered the row number. That’s where I looked again.”

**Sammy** “Now put the other list beside it. Who’s in that third row this time? And where did the record with position three go?”

**Adam** “The third row has position two. The one I wanted is right at the top. I see why remembering the score wouldn’t help either. There are still two of them.”

## 1:15–2:20 · Find the saved position again

*Show [Find the saved position again](../../../assets/illustrations/c-workshop/score-series/record-48-result.svg) on @image1. Compare the changing row number with the saved position.*

**Sammy** “Exactly. Let’s save the original position before we read the new list. Then we can ask the search function where that position is now. What should the program print?”

**Adam** “Before, row three and position three. Afterwards, row one and position three. And the score should still be 72.”

**Sammy** “There it is. We’ve kept one ordinary integer and used it to find the record again. Swap the two filenames and try it the other way round. Read the starting position carefully this time.”

[Follow the written steps](../../../start/computer-to-c/records/48-remember-id.md) · [Previous episode](163-two-matches.md) · [Next episode](165-preview.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I keep the right picture selected?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I keep the right picture selected?

**Episode 164** · Target 2:31 · Umicom office

**Cast** Sammy, Sara and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a selected picture number across a reorder and handle its absence explicitly.

## 0:00–0:28 · A familiar problem

*@image5 walks over to @image2. @image3 has the revised catalogue on the second screen.*

**Sara.** Sammy, I was looking at Door A. Islam changed the order of the list and now I’m looking at Bay two.

**Islam.** I only moved your photograph to the top.

**Sammy.** Sara, what did we ask the program to remember?

**Sara.** Which picture I’d clicked on.

**Sammy.** Let’s find out what that meant to the program.

## 0:28–1:13 · Look at the third position

**Screen shot · Office display**

Load [pick-shift.png](../../../assets/illustrations/office-video/pick-shift.png) as @image1.

![Picture 12 moves from last to first and 5 moves from first to last.](../../../assets/illustrations/office-video/pick-shift.png)

*Display @image1. @image5 points to the third row in each column.*

**Sammy.** Which position did you click on?

**Sara.** Third one down.

**Sammy.** Keep your finger there. Now read across to the new list.

**Sara.** Bay two. Ah, it’s kept me in the same place.

**Sammy.** Exactly. What could I write on a piece of paper that would still help you find Door A after Islam moves it again?

**Sara.** The picture number. Twelve.

**Sammy.** Good. I’ll keep that number. When the new sheet’s ready, I’ll look for twelve all over again.

**Islam.** It’s the first one now.

## 1:13–1:59 · What if it disappears?

**Screen shot · Full-screen insert**

Load [pick-gone.png](../../../assets/illustrations/office-video/pick-gone.png) as @image1.

![Three outcomes show a moved picture, a missing picture and a file refused at import.](../../../assets/illustrations/office-video/pick-gone.png)

*Switch @image1 to the three results. @image2 points to the middle message.*

**Sammy.** Try the next list. It’s a perfectly good file. Where’s twelve?

**Sara.** It isn’t there.

**Sammy.** Shall I open the first picture for you instead?

**Sara.** No, tell me it’s gone. Let me choose again.

**Sammy.** Right. Now look at the last example. What happened there?

**Islam.** Somebody’s used number five twice. We didn’t accept that list.

**Sammy.** Exactly. This time we’ve still got the previous sheet. There’s a difference between accepting a list that hasn’t got your picture and refusing a list we can’t rely on.

## 1:59–2:31 · The agreement behind the number

*@image3 places a new photograph on the desk beside @image2.*

**Islam.** And if I give this new photograph number twelve?

**Sara.** The program would take me straight to the wrong one again.

**Sammy.** There you are. We’ve got one agreement to make with the photographer. Keep the same number for the same picture, even when the title changes.

**Sara.** And give a new photograph its own number.

**Sammy.** Exactly. Now let’s have a look at that cover.

[Work through the example](../../../start/computer-to-c/records/48-remember-id.md) · [Previous episode](163-two-matches.md) · [Remember a selection](../../../simple-steps/remember-a-picture.md) · [Opening series](index.md)

[Next episode · Can I see the change before you make it?](165-preview.md)

-->
