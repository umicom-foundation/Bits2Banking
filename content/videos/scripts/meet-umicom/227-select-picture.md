<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/227-select-picture.md

PURPOSE:
Stage the office conversation “Which door did you mean?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which door did you mean?

**Episode 227** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find a record by ID and close the gap with memmove.

## 0:00–0:27 · Two entrances

*Sammy (@image2) answers the office phone. Sara (@image5) spreads the four pictures across his desk.*

**Sammy.** They’ve asked us to leave the door out of the guide. Have you got a moment?

**Sara.** Which one?

**Sammy.** That’s exactly what I asked. How did you know?

**Sara.** I took the pictures. I spent half the morning walking from one end of that building to the other.

## 0:27–1:02 · Check the label

**Screen shot · Office display**

Load [album-select-picture-desk.png](../../../assets/illustrations/office-video/album-select-picture-desk.png) as @image1.

![ID 12 identifies West door, the first of four pictures.](../../../assets/illustrations/office-video/album-select-picture-desk.png)

*Show @image1 on the office monitor. Match the number on the slip to the first record.*

*Sara (@image5) turns over the first print. Sammy (@image2) points to its number.*

**Sara.** Did they give you a number?

**Sammy.** Twelve.

**Sara.** That’s the west door. It happens to be first today. If you put the lift on the cover tomorrow, twelve still means the west door.

**Sammy.** Let’s give the program that number. It checks the first entry. Is this the one we want?

**Sara.** Yes. Keep a copy before you move anything.

## 1:02–1:49 · Make room

**Screen shot · Full-screen insert**

Load [album-select-picture-result.png](../../../assets/illustrations/office-video/album-select-picture-result.png) as @image1.

![The suffix at indices 1 through 3 moves to indices 0 through 2.](../../../assets/illustrations/office-video/album-select-picture-result.png)

*Cut to @image1 full screen. Trace Loading bay to its new position.*

*Sammy (@image2) sweeps three cards one place to the left. Sara (@image5) checks the screen.*

**Sammy.** Watch the loading bay. It goes into the first place. The east entry goes into the second, and the lift follows.

**Sara.** So there are three pictures to move. If we’d chosen the lift, there’d be none.

**Sammy.** Precisely.

**Sara.** Last time you did that one picture at a time.

**Sammy.** Today I’ve used a library function called memmove. I give it the destination, the starting point and how many bytes to move. It handles the places those two groups have in common.

## 1:49–2:14 · A second call

*Sara (@image5) holds up a slip marked 42.*

**Sara.** Reception’s on the phone again. They want picture forty-two.

**Sammy.** I hope you’ve got another roll of film.

**Sara.** We haven’t got forty-two.

**Sammy.** Exactly. Change the number and try again. Count the pictures you get back. You should still have all four.

[Work through the example](../../../start/computer-to-c/growing/29-select-picture.md) · [Previous episode](226-close-gap.md) · [Next episode](228-space-for-ramp.md) · [Opening series](index.md)
