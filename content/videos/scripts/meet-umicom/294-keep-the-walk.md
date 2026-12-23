<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/294-keep-the-walk.md

PURPOSE:
Show how to keep all earlier requests after a bad row with keep-sequence.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did the first valid line get through before the error?

**Episode 294** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Inspect the destination after the error

*Islam and Sammy look at `keep-sequence.c` on the office monitor.*

**Islam** “Sammy, I can see why you've stopped on the second row. I'm more interested in the first one. Did that nine replace the seven we had before?”

**Sammy** “Let's put the old numbers on the screen first. Seven, eight and twelve. That's the input check and the two returns. What would you see if we'd changed just the first number?”

## 0:25–1:15 · Trace the first row

*Show [Trace the first row](../../../assets/illustrations/c-workshop/score-series/mark-23-trace.svg) on @image1. Trace the first nine into the temporary list only.*

**Islam** “Nine, eight and twelve. We'd be looking at the addition followed by two returns. And we'd still have three numbers, so checking the count wouldn't help.”

**Sammy** “Exactly. Watch where the reader puts that first nine. There's a second structure here for the proposed list. Which one contains the seven at this point?”

**Islam** “The original. Now we get to ten followed by an x. We can't accept that as a line number. Do we need to put the seven back?”

## 1:15–2:20 · Check all three numbers

*Show [Check all three numbers](../../../assets/illustrations/c-workshop/score-series/mark-23-result.svg) on @image1. Repeat with the deliberately altered expectation in a copy.*

**Sammy** “We never wrote over it. We only assign the new list after the whole request file has been read successfully. Let's see how we checked the result.”

**Islam** “Bad row two, unchanged one. Does unchanged mean you've actually looked at all three places as well as the count?”

**Sammy** “Yes. Check them against the copy we took before the read. Try moving the error to the last row in a practice file. This time there are two good requests before the error. All three original numbers should still be there.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/23-keep-the-walk.md) · [Previous episode](293-eight-stops.md) · [Next episode](295-print-the-itinerary.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How much of the old tour did we lose?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How much of the old tour did we lose?

**Episode 294** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a temporary route so a partial reading cannot replace the current walk.

## 0:00–0:31 · The wrong door

*Islam (@image3) catches up with Sammy (@image2) as he gathers the route sheets.*

**Islam.** Have you handed those out yet? We’ve got a change. We’re going in through the other entrance.

**Sammy.** All right. I’ll put this list down and have a look at yours.

**Islam.** Why don’t you just write over the first one? That’s what I usually do.

**Sammy.** Read me the third number on your new sheet.

## 0:31–1:02 · Two lists

**Screen shot · Office display**

Load [saved-keep-the-walk-desk.png](../../../assets/illustrations/office-video/saved-keep-the-walk-desk.png) as @image1.

![A refused draft leaves the full five visits in place.](../../../assets/illustrations/office-video/saved-keep-the-walk-desk.png)

*Show @image1 on the office monitor. Keep the two sheets visible together.*

*Islam (@image3) pauses over the damaged line. Sammy (@image2) puts the old card beside the new one.*

**Islam.** Seventeen and a letter. I’m going to have to ring them and ask.

**Sammy.** If I’d started writing on this one, how would you know where you were taking everybody in the meantime?

**Islam.** I see your point. Keep the old one where I can see it. I’ll get another copy.

## 1:02–1:37 · Check every visit

**Screen shot · Full-screen insert**

Load [saved-keep-the-walk-result.png](../../../assets/illustrations/office-video/saved-keep-the-walk-result.png) as @image1.

![The entrance changes only after the third request.](../../../assets/illustrations/office-video/saved-keep-the-walk-result.png)

*Cut to @image1 full screen. Wait for Islam to read both ends.*

*Sammy (@image2) traces each line of the terminal as Islam (@image3) brings two more lists.*

**Islam.** The first two numbers on the damaged sheet were the same anyway. We got away with it.

**Sammy.** Try this longer one. It starts at eight. You could copy eight numbers before you realised it was too long. What does the current walk say now?

**Islam.** Twelve, forty two, seventeen, thirty, twelve. We’ve still got the whole thing.

## 1:37–2:14 · An accepted change

*Islam (@image3) gives Sammy (@image2) the corrected eight-stop card.*

**Sammy.** And now?

**Islam.** Starts at eight, ends at nine. That’s the route I wanted. I’ll take this one.

**Sammy.** Suppose the next change goes wrong. Which walk do we keep?

**Islam.** The one I just gave you. Please don’t take us back to the west door again.

**Sammy.** I’ll put the date on the one you’ve approved. We can keep yesterday’s copy here in case anyone asks what changed.

[Work through the example](../../../start/computer-to-c/bookmarks/23-keep-the-walk.md) · [Previous episode](293-eight-stops.md) · [Next episode](295-print-the-itinerary.md) · [Opening series](index.md)

-->
