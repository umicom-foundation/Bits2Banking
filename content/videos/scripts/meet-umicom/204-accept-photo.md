<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/204-accept-photo.md

PURPOSE:
Show how to validate a new position and score with parse-next.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens when the score is missing?

**Episode 204** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read both fields before assigning

*Islam and Sammy look at `parse-next.c` on the office monitor.*

**Islam** “Sammy, I was halfway through typing the next result. I put the four and the comma, then pressed Enter. Has that changed the position and left the old score there?”

**Sammy** “That's a good question. Let's put the old result on the screen. Position three, score 33. Keep your eye on those two numbers while we read the next line.”

## 0:25–1:15 · Trace a missing field

*Show [Trace a missing field](../../../assets/illustrations/c-workshop/score-series/grow-04-trace.svg) on @image1. Pause at the comma and ask which field is still missing.*

**Islam** “There's the four. That's a valid position. Now we've come to the comma. There's absolutely nothing after it. Does that count as zero?”

**Sammy** “No. If you want a score of zero, type a zero. At the moment we've got no score at all. Look where I've put the four while I'm checking the rest.”

**Islam** “It's in a separate structure. So you can keep going through the input without changing the one I'm looking at.”

## 1:15–2:20 · Compare the stored record

*Show [Compare the stored record](../../../assets/illustrations/c-workshop/score-series/grow-04-result.svg) on @image1. Point to both fields retained after rejection.*

**Sammy** “Exactly. We get to the end of the line, the check fails and we come straight back. Let's see the first result. Are both your original numbers still there?”

**Islam** “Yes, three and 33. I'll try it with the hundred now. There's the four and the hundred together. So when did the original actually change?”

**Sammy** “Right at the bottom of the function. That's the first time we give the caller the whole pair. Try a hundred and one next. Check which pair stays on the screen.”

[Follow the written steps](../../../start/computer-to-c/growing/04-accept-photo.md) · [Previous episode](203-same-number.md) · [Next episode](205-loose-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens when I leave the title blank?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens when I leave the title blank?

**Episode 204** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Parse a line into a temporary record before committing it to a free slot.

## 0:00–0:29 · An unfinished entry

*Sara (@image5) puts the cursor after the space following the colon. Sammy (@image2) is reading the printout beside her.*

**Sara.** Sammy, if I press Enter now, have I used up the last space?

**Sammy.** What have you typed?

**Sara.** Twenty-one, a colon and a space. I was going to type the title and I caught Enter by mistake.

**Sammy.** Leave it exactly as it is. I’d like everyone to see what happens.

## 0:29–1:15 · Follow the text

**Screen shot · Office display**

Load [album-accept-photo-desk.png](../../../assets/illustrations/office-video/album-accept-photo-desk.png) as @image1.

![An empty title is refused with the count still at three.](../../../assets/illustrations/office-video/album-accept-photo-desk.png)

*Show @image1 on the office monitor. Hold on the empty title before showing the count.*

*Sammy (@image2) points to the two areas on the office display.*

**Sammy.** On the left we’ve got the letters and numbers you typed. On the right is the sheet of photographs. Have you actually put anything on the sheet yet?

**Sara.** I thought that’s where I was typing.

**Sammy.** It looks that way. But the program reads a line first. Then it tries to make a picture record from that line. What’s missing?

**Sara.** The title.

**Sammy.** Right. We’ve got no business putting that in the last space. What does the count say?

**Sara.** Three. Good.

## 1:15–1:59 · A complete request

**Screen shot · Full-screen insert**

Load [album-accept-photo-result.png](../../../assets/illustrations/office-video/album-accept-photo-result.png) as @image1.

![A valid title fills the fourth slot in memory.](../../../assets/illustrations/office-video/album-accept-photo-result.png)

*Cut to @image1 full screen. Underline the two words in memory.*

*Sara (@image5) starts the program again and types the caption slowly enough to read.*

**Sara.** This time I’ll finish it. Twenty-one, side ramp.

**Sammy.** Can you see the space between side and ramp?

**Sara.** Yes. Does it keep the whole thing?

**Sammy.** It does. We read right up to the end of the line. Now we can check the number, check the room and put the two fields in together.

**Sara.** Four. Shall I open the file and have a look?

**Sammy.** You can, but what do the words above the count say?

## 1:59–2:15 · One word matters

*Sara (@image5) points back at the terminal.*

**Sara.** In memory. So it’s gone when I close this?

**Sammy.** Yes. We’ll come back to saving it when we can keep all five.

[Work through the example](../../../start/computer-to-c/growing/04-accept-photo.md) · [Previous episode](203-same-number.md) · [Next episode](205-loose-print.md) · [Opening series](index.md)

-->
