<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/203-same-number.md

PURPOSE:
Show how to check for a repeated position with duplicate-first.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can an array be full and already contain my record?

**Episode 203** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Choose which condition to check first

*Sara and Sammy look at `duplicate-first.c` on the office monitor.*

**Sara** “Sammy, I'm asking to add position one and the program says the array's full. But look, position one's already in there. I don't need another place for it.”

**Sammy** “You're right. Let's think about what would be useful to know here. If I gave you a bigger array, would that solve the problem with position one?”

## 0:25–1:15 · Follow the two requests

*Show [Follow the two requests](../../../assets/illustrations/c-workshop/score-series/grow-03-trace.svg) on @image1. Point to the stored position and its array index.*

**Sara** “No. I'd still have two records with the same position. I'd like to know whether it's already there before I try to make room.”

**Sammy** “Let's put that question first. We'll go through the records we're using. Stop me as soon as the position on the screen matches the number you asked for.”

**Sara** “Three, then one. Stop there. That's the one with 72. So we can give an answer without looking at the capacity at all.”

## 1:15–2:20 · Check both answers

*Show [Check both answers](../../../assets/illustrations/c-workshop/score-series/grow-03-result.svg) on @image1. Compare the two answers for the same array.*

**Sammy** “Exactly. Now ask for position four. This time we go through all three records and don't find it. What do we still have to check?”

**Sara** “Whether we've got room to add it. We haven't. So now it makes sense to tell me the array's full.”

**Sammy** “Let's run both requests. Same three records, same amount of space and two different answers. Try giving it room for four. Tell me which of those two answers you expect to change.”

[Follow the written steps](../../../start/computer-to-c/growing/03-same-number.md) · [Previous episode](202-last-place.md) · [Next episode](204-accept-photo.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does it say the sheet is full when I’ve sent the same picture twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does it say the sheet is full when I’ve sent the same picture twice?

**Episode 203** · Target 2:23 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Explain why a repeated ID deserves a different reply from a new picture on a full sheet.

## 0:00–0:40 · An unexpected reply

*Islam (@image3) hands Sammy (@image2) two copies of a request from reception.*

**Islam.** I thought you’d like to see this. I asked whether we’d included the lift and the reply came back, sorry, there’s no room.

**Sammy.** That’s a bit worrying. We’ve just had the booklet printed with the lift on the front.

**Islam.** Exactly. So I asked again.

**Sammy.** And I bet you got the same reply.

**Islam.** How did you know?

**Sammy.** I think I know which question the program asked first. Let’s see if I’m right.

## 0:40–1:25 · Read the number

**Screen shot · Office display**

Load [album-same-number-desk.png](../../../assets/illustrations/office-video/album-same-number-desk.png) as @image1.

![The same ID arrives twice with different titles.](../../../assets/illustrations/office-video/album-same-number-desk.png)

*Show @image1 on the office monitor. Point to the matching number and the two different captions.*

*Sammy (@image2) puts the original list beside the two requests on the monitor.*

**Sammy.** Let me ask you something. If I send you a photograph you’ve already got, do you need another page?

**Islam.** No. I need somebody to tell me it’s already in there.

**Sammy.** What would you check first?

**Islam.** The photograph number. Seventeen. There it is at the bottom.

**Sammy.** Have a look at the second request. Same number. Would you give me the same answer?

**Islam.** Hang on. That says side ramp. Somebody’s put the wrong number on it, or the wrong name.

## 1:25–2:05 · Three replies

**Screen shot · Full-screen insert**

Load [album-same-number-result.png](../../../assets/illustrations/office-video/album-same-number-result.png) as @image1.

![The first request is a repeat, the second needs review and the third needs space.](../../../assets/illustrations/office-video/album-same-number-result.png)

*Cut to @image1 full screen. Read across one row at a time.*

*Islam (@image3) writes a third request while Sammy (@image2) points out the change in the number.*

**Islam.** I’ll put twenty-one on the ramp. We can check that against the photographer’s list.

**Sammy.** Good. Now we’ve got three quite different replies. Read them back to me.

**Islam.** Already listed. Check the title. Needs another place.

**Sammy.** And how many spaces did we have when we started?

**Islam.** None. That hasn’t changed at all.

**Sammy.** Exactly. If we’d asked about space first, we’d have missed both of those earlier answers.

## 2:05–2:23 · The call back

*Islam (@image3) takes the first slip back from Sammy (@image2).*

**Islam.** At least I can ring reception now and tell them where the lift is.

**Sammy.** You can. I’ll get on with finding a place for the ramp.

[Work through the example](../../../start/computer-to-c/growing/03-same-number.md) · [Previous episode](202-last-place.md) · [Next episode](204-accept-photo.md) · [Opening series](index.md)

-->
