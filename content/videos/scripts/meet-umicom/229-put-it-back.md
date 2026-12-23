<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/229-put-it-back.md

PURPOSE:
Show how to restore a removed row at its earlier index with restore-result.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is putting the score back enough to undo the change?

**Episode 229** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Keep the index and the value

*Adam and Sammy look at `restore-result.c` on the office monitor.*

**Adam** “Sammy, I've put the record back. There are five again, but the check says it hasn't been restored. What am I missing?”

**Sammy** “Read out the original positions in the order they were in before you started. Then we'll compare them with what you've got now.”

## 0:25–1:15 · Compare two ways to put it back

*Show [Compare two ways to put it back](../../../assets/illustrations/c-workshop/score-series/grow-31-trace.svg) on @image1. Highlight the saved value and its earlier index separately.*

**Adam** “Three, one, two, four, five. And now I've got three, one, four, five, two. Ah, the two's gone on the end.”

**Sammy** “That's it. You remembered which record came out. What else do you need to remember if you want to put everything back the way it was?”

**Adam** “The index where I found it. I used the count because that's how we added one at the end before.”

## 1:15–2:20 · Check the original order

*Show [Check the original order](../../../assets/illustrations/c-workshop/score-series/grow-31-result.svg) on @image1. Compare the result when the saved row is appended.*

**Sammy** “Exactly. Let's use the earlier index instead. That opens a space between positions one and four. Put the saved record there. Now follow the comparison from the first row to the last.”

**Adam** “The positions agree this time and the score of 73's back in the middle. Would that saved index still work if I'd made other changes in between?”

**Sammy** “You'd have to check. Here we're undoing the removal straight away. If the order had changed in the meantime, the saved index might lead somewhere else. For this example, keep the two operations together.”

[Follow the written steps](../../../start/computer-to-c/growing/31-put-it-back.md) · [Previous episode](228-space-for-ramp.md) · [Next episode](230-check-positions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did you know where to put it back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did you know where to put it back?

**Episode 229** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Restore a saved value at its former index before making any other change.

## 0:00–0:29 · An extra note

*Islam (@image3) places a photograph beside the keyboard. Sammy (@image2) sticks a small paper tab on the back.*

**Islam.** What’s that for?

**Sammy.** You asked me to put this back when you’ve seen the short version. I’m making a note of where it came from.

**Islam.** It’s got a five on it already.

**Sammy.** That’s the photograph number. Where does it go in the guide?

**Islam.** Second page. Ah, yes. You’ll want both.

## 0:29–1:01 · Room for one

**Screen shot · Office display**

Load [album-put-it-back-desk.png](../../../assets/illustrations/office-video/album-put-it-back-desk.png) as @image1.

![Three active entries and a saved picture from index 1.](../../../assets/illustrations/office-video/album-put-it-back-desk.png)

*Show @image1 on the office monitor. Point to the saved index.*

*Sammy (@image2) lays out three prints with an empty space on the right. Islam (@image3) holds the loading bay.*

**Sammy.** Can you put that one back for me?

**Islam.** I can, if you move the east entry along one.

**Sammy.** Right on top of the lift?

**Islam.** No, wait. Move the lift into that space on the end first. Now you can move the east entry.

**Sammy.** Where do you want yours?

**Islam.** Between the two doors.

## 1:01–1:50 · Follow the copies

**Screen shot · Full-screen insert**

Load [album-put-it-back-result.png](../../../assets/illustrations/office-video/album-put-it-back-result.png) as @image1.

![The rightmost move happens first, leaving space for Loading bay.](../../../assets/illustrations/office-video/album-put-it-back-result.png)

*Cut to @image1 full screen. Read the moves from top to bottom.*

*Islam (@image3) reads the two move messages. Sammy (@image2) places the loading bay in the gap.*

**Islam.** Two to three. One to two. What stopped it moving the west door as well?

**Sammy.** Remember the tab? It tells us where to stop. We’ve made a space at index one. Now we can put the photograph back and bring the count up to four.

**Islam.** All in the original order. I noticed the two doors have a different number on each of your lists.

**Sammy.** On the left I wrote the positions in the array. On the prints you’re reading the numbers the photographer gave them.

## 1:50–2:12 · One step only

*Sammy (@image2) hands Islam (@image3) a second layout.*

**Islam.** Would that tab still be any good if I’d rearranged the guide?

**Sammy.** I wouldn’t rely on it. This is an immediate undo. Try it with the last picture and watch how many moves it takes.

[Work through the example](../../../start/computer-to-c/growing/31-put-it-back.md) · [Previous episode](228-space-for-ramp.md) · [Next episode](230-check-positions.md) · [Opening series](index.md)

-->
