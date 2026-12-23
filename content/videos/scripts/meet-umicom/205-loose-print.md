<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/205-loose-print.md

PURPOSE:
Show how to keep a proposed result separate with pending-result.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should the new score count towards the total yet?

**Episode 205** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the loop

*Adam and Sammy look at `pending-result.c` on the office monitor.*

**Adam** “Hey Sammy, I've got a hundred ready to go in. I can see it printed at the bottom. Why hasn't the total gone up by a hundred?”

**Sammy** “Let's work it out together. Look at the loop that adds the scores. When it starts at zero, which score does it pick up first?”

## 0:25–1:15 · Separate the two objects

*Show [Separate the two objects](../../../assets/illustrations/c-workshop/score-series/grow-05-trace.svg) on @image1. Draw a line between the array and the proposed result.*

**Adam** “Thirty-three. Then 72. That's a hundred and five. Add the 73 and I get a hundred and seventy-eight. That's exactly what it's showing me.”

**Sammy** “Good. Now find the hundred. What's the name we've given to the place where we're keeping that record?”

**Adam** “Pending. I thought as soon as we read it, it became part of the list. But I can't see pending anywhere inside the loop.”

## 1:15–2:20 · Check the two outputs

*Show [Check the two outputs](../../../assets/illustrations/c-workshop/score-series/grow-05-result.svg) on @image1. Change the pending score and leave the total in view.*

**Sammy** “That's right. We've checked that the position and the score make sense. We've also kept them somewhere we can read them. We still haven't put them into the array we're adding up.”

**Adam** “What happens if I change that hundred to zero? The total should stay the same either way. How would I know whether it actually read the zero?”

**Sammy** “Look at the second line. Run the program once with a hundred and once with zero. Compare both lines. You'll see exactly which value the new input affects. Next we'll give that score a place in the calculation.”

[Follow the written steps](../../../start/computer-to-c/growing/05-loose-print.md) · [Previous episode](204-accept-photo.md) · [Next episode](206-larger-proof.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we keep the photograph without changing the sheet?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we keep the photograph without changing the sheet?

**Episode 205** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a separate pending record when an approved sheet has no spare slot.

## 0:00–0:32 · Two envelopes

*Islam (@image3) returns with two prints. Sammy (@image2) is about to close the exhibition folder.*

**Islam.** Before you put that away, would you sign for these?

**Sammy.** I’ll sign for receiving them. I can’t sign to say they’re in the guide.

**Islam.** That’s exactly what I wanted to ask. Can you show that distinction on the screen? At the moment I’ve got a photograph on my desk and no idea who’s dealing with it.

## 0:32–1:19 · The extra box

**Screen shot · Office display**

Load [album-loose-print-desk.png](../../../assets/illustrations/office-video/album-loose-print-desk.png) as @image1.

![Four approved pages are separate from one pending photograph.](../../../assets/illustrations/office-video/album-loose-print-desk.png)

*Show @image1 on the office monitor. Keep the outline of the approved list in view.*

*Sammy (@image2) draws a small box beside the four approved pictures.*

**Sammy.** What would you call this?

**Islam.** Pending. That means it’s with us and someone still needs to make a decision.

**Sammy.** Lovely. Now, before you give me anything, what should I put beside pending?

**Islam.** Nothing.

**Sammy.** In the program I’m using a zero for empty. Give me the photograph of the ramp and I’ll put a one there. How many pages have we approved?

**Islam.** Four. Still four.

**Islam.** Where’s the number twenty-one gone then?

**Sammy.** On the photograph. That one beside pending simply tells me there’s something waiting.

## 1:19–2:01 · One too many

**Screen shot · Full-screen insert**

Load [album-loose-print-result.png](../../../assets/illustrations/office-video/album-loose-print-result.png) as @image1.

![The pending box retains picture 21 when 24 arrives.](../../../assets/illustrations/office-video/album-loose-print-result.png)

*Cut to @image1 full screen. Read the number of the returned photograph.*

*Islam (@image3) offers the second photograph. Sammy (@image2) keeps the ramp in view.*

**Islam.** Here’s the help desk as well.

**Sammy.** Now I’ve got a problem. If I put that in the same box, what happens to your first photograph?

**Islam.** You lose the ramp. Give me the help desk back then. I’ll keep it with the job sheet.

**Sammy.** That’s just what the program asks us to do. Read the first line.

**Islam.** Return twenty-four to sender. At least I know which one to take away.

## 2:01–2:19 · Before closing

*Sammy (@image2) points to the pending item.*

**Sammy.** And where will you keep the ramp when I switch the computer off?

**Islam.** I’ll keep both originals. That box only lasts while your program is running.

[Work through the example](../../../start/computer-to-c/growing/05-loose-print.md) · [Previous episode](204-accept-photo.md) · [Next episode](206-larger-proof.md) · [Opening series](index.md)

-->
