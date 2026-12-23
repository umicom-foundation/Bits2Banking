<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/196-move-cover.md

PURPOSE:
Show how to shift rows to make room at the front with shift-right.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which row do I copy first?

**Episode 196** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Begin at the right

*Sara and Sammy look at `shift-right.c` on the office monitor.*

**Sara** “Hey Sammy, I've tried moving the last row to the front. I did save it first, but now I've got position one twice. Where's position two gone?”

**Sammy** “Show me the very first copy you made after saving the last row. Which way did you go?”

## 0:25–1:15 · Trace the shift by original position

*Show [Trace the shift by original position](../../../assets/illustrations/c-workshop/score-series/edit-35-trace.svg) on @image1. Point to the source of each assignment before the destination.*

**Sara** “I started at the top. I copied position one into the second row, and then I copied the second row into the third. Oh, I've copied the same thing twice.”

**Sammy** “That's it. By the time you needed position two, you'd already overwritten it. Let's go back to the original order and start at the other end. We have position three saved. Which space can we use?”

**Sara** “The last one. I can put position two there. Now I've got two copies of position two, but I still have position one at the top.”

## 1:15–2:20 · Check the two shifted positions

*Show [Check the two shifted positions](../../../assets/illustrations/c-workshop/score-series/edit-35-result.svg) on @image1. Read positions 1 and 2 in their retained order.*

**Sammy** “Good. Move position one down into the middle. Now we have a space at the front for the record we saved. What order do you get?”

**Sara** “Three, one, two. Exactly what I wanted. So the loop starts at index two and counts down. Why do we stop before zero?”

**Sammy** “Look at the expression on the right. We're reading from the previous index. At zero there wouldn't be one. That's when we stop shifting and put the saved record back.”

[Follow the written steps](../../../start/computer-to-c/editing/35-move-cover.md) · [Previous episode](195-swap-pages.md) · [Next episode](197-move-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which picture do we move first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which picture do we move first?

**Episode 196** · Target 2:34 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Save the last picture and work backwards to make room at the front of a full array.

## 0:00–0:30 · The gap

*Sara (@image5) is holding the photograph of the lift. Adam (@image4) reaches for the door.*

**Adam.** Shall I start here?

**Sammy.** Just a second, Adam. If you put the door in the second space, where are you going to put the loading bay?

**Adam.** I was hoping you’d pick it up for me.

**Sara.** I’m already holding one. There’s a space down here at my end.

**Sammy.** Ah, now we’re getting somewhere.

## 0:30–1:25 · One free place

**Screen shot · Office display**

Load [caption-move-cover-desk.png](../../../assets/illustrations/office-video/caption-move-cover-desk.png) as @image1.

![With Lift held aside, east entry can be copied from index two into index three.](../../../assets/illustrations/office-video/caption-move-cover-desk.png)

*Show @image1 on the office monitor. Trace the copies from right to left.*

*Sammy (@image2) lays the three remaining prints on numbered sheets of paper.*

**Sammy.** Adam, which photograph is beside the gap?

**Adam.** East entry.

**Sammy.** Good. Slide it one place to your right. What have you got now?

**Adam.** A space where it used to be. So I can move the loading bay into that one.

**Sara.** And now there’s room for the door.

**Sammy.** That’s it. Have a look at the numbers above the photographs. Which space did we fill first?

**Adam.** Three. Then two, then one.

**Sammy.** And who’s going to fill number zero?

**Sara.** Me. I’ve still got the lift.

**Adam.** Does the lift keep number seventeen?

**Sammy.** Yes. We’ve moved the photograph, and its number has gone with it.

## 1:25–2:14 · A line for each copy

**Screen shot · Full-screen insert**

Load [caption-move-cover-result.png](../../../assets/illustrations/office-video/caption-move-cover-result.png) as @image1.

![The three copy steps put the lift first without reversing any pair of the other pictures.](../../../assets/illustrations/office-video/caption-move-cover-result.png)

*Cut to @image1 full screen. Pause before revealing the first row on the right.*

*Adam (@image4) checks each line on the terminal as Sammy (@image2) repeats the moves.*

**Adam.** It says copy. When I move a photograph across the desk it’s gone from where it was. Does the computer rub it out?

**Sammy.** Good question. No. After the first copy you can see east entry in two places. Which one are you going to cover up next?

**Adam.** The one on the left, with the loading bay.

**Sammy.** Exactly. That’s why we wait until we’ve finished before we show anybody the list.

**Adam.** Why stop at zero?

**Sammy.** Point to the photograph on its left.

**Adam.** There isn’t one.

## 2:14–2:34 · The visitor copy

*Sara (@image5) reads the four captions back to Sammy (@image2).*

**Sara.** Lift, west door, loading bay, east entry. Shall we send that?

**Sammy.** Keep it here a minute. Somebody’s going to ask us to put it back. How would you do that?

[Work through the example](../../../start/computer-to-c/editing/35-move-cover.md) · [Previous episode](195-swap-pages.md) · [Next episode](197-move-back.md) · [Opening series](index.md)

-->
