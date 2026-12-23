<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/228-space-for-ramp.md

PURPOSE:
Show how to reuse space after a removal with reuse-element.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do we need another allocation to replace one record?

**Episode 228** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare the two counts

*Islam and Sammy look at `reuse-element.c` on the office monitor.*

**Islam** “Sammy, I've taken one score out of the list and I'd like to put a different one in. Are we going to ask for a bigger array again?”

**Sammy** “Let's see whether we need one. At the beginning we had four elements and we were using all four. How many have we got in use after the removal?”

## 0:25–1:15 · Reuse the last free element

*Show [Reuse the last free element](../../../assets/illustrations/c-workshop/score-series/grow-30-trace.svg) on @image1. Point to the gap closing and the newly available final slot.*

**Islam** “Three. The rows have moved across and there's a space at the end. I could put the new score there.”

**Sammy** “Exactly. We still go through the function that checks the capacity. Have a look at the first return after it checks the limit. What happens when we ask for four places and we already have four?”

**Islam** “It says we've got enough and comes straight back. It never gets to the call that changes the allocation. So the capacity should still be four.”

## 1:15–2:20 · Read both measurements

*Show [Read both measurements](../../../assets/illustrations/c-workshop/score-series/grow-30-result.svg) on @image1. Follow the capacity check back to the early return.*

**Sammy** “Let's run it and check. There's the count and there's the capacity. Both four. Now, would you expect the new result to be in the same row as the one we took out?”

**Islam** “No. I asked to add it at the end. If I wanted it in the second row, I'd have to give it index one.”

**Sammy** “Try that version as well. Print the positions before we release the list. The order will tell you which request you made, even when both counts look identical.”

[Follow the written steps](../../../start/computer-to-c/growing/30-space-for-ramp.md) · [Previous episode](227-select-picture.md) · [Next episode](229-put-it-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why has the ramp gone at the back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why has the ramp gone at the back?

**Episode 228** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Append one checked record to the active part of a fixed array.

## 0:00–0:33 · A gap on page two

*Adam (@image4) puts the new photograph on top of Loading bay. Sammy (@image2) reads the print request again.*

**Adam.** That was quick. Ready to print?

**Sammy.** Have a look at the last line on that slip.

**Adam.** Put the ramp on the back. Oh. I’ve put it on page two.

**Sammy.** It’s a perfectly good way of replacing a photograph. We’ve been asked to do something slightly different. Who’s beside the loading bay?

**Adam.** The east entry. Then the lift.

## 0:33–1:17 · Make the shorter proof

**Screen shot · Office display**

Load [album-space-for-ramp-desk.png](../../../assets/illustrations/office-video/album-space-for-ramp-desk.png) as @image1.

![Side ramp can occupy the fourth position, index 3.](../../../assets/illustrations/office-video/album-space-for-ramp-desk.png)

*Show @image1 on the office monitor. Pause before revealing the first free index.*

*Adam (@image4) moves the two prints. Sammy (@image2) points at the empty space.*

**Sammy.** Take out the loading bay and close the gap. Where would you put the ramp now?

**Adam.** At the far end. Place four.

**Sammy.** And which number would you type between the square brackets?

**Adam.** Nearly said four. Zero, one, two, three. Three.

**Sammy.** How many pictures are in your hand?

**Adam.** Three. That’s handy. Would that work if all four places were taken?

**Sammy.** You’d get the number four, which is outside the array. That’s why we check for space.

## 1:17–1:46 · Check before writing

**Screen shot · Full-screen insert**

Load [album-space-for-ramp-result.png](../../../assets/illustrations/office-video/album-space-for-ramp-result.png) as @image1.

![Side ramp ends the draft while Loading bay remains in the source file.](../../../assets/illustrations/office-video/album-space-for-ramp-result.png)

*Cut to @image1 full screen. Hold the two views side by side.*

*Sammy (@image2) points to the number on the new photograph. Adam (@image4) checks it against the three active rows.*

**Sammy.** Is twenty-one in there already?

**Adam.** No.

**Sammy.** Do we have a spare place?

**Adam.** Yes. So put it there.

**Sammy.** Now we can count it. Read that back as if you were giving me directions from the front door.

**Adam.** West door, east entry, lift, side ramp.

## 1:46–2:16 · Open the original

*Adam (@image4) looks back at the file in the editor.*

**Adam.** Hang on, the loading bay’s back!

**Sammy.** Where are you looking?

**Adam.** The file. I thought I’d done something wrong. How do I get the version with the ramp back on screen?

**Sammy.** Run the program again. We changed a copy in memory. If reception changes their mind, we can still give them yesterday’s guide.

[Work through the example](../../../start/computer-to-c/growing/30-space-for-ramp.md) · [Previous episode](227-select-picture.md) · [Next episode](229-put-it-back.md) · [Opening series](index.md)

-->
