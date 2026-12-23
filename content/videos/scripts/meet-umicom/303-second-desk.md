<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/303-second-desk.md

PURPOSE:
Show how to keep separate histories for two versions with two-histories.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will Back in one window move the other one as well?

**Episode 303** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check which object is passed

*Islam and Sammy look at `two-histories.c` on the office monitor.*

**Islam** “Sammy, I've got the two versions side by side. I want to leave the division on the right while I go back to the addition on the left. Can we do that?”

**Sammy** “Let's represent each view with its own history. Read the two lines you opened in the original version.”

## 0:25–1:15 · Read two independent cursors

*Show [Read two independent cursors](../../../assets/illustrations/c-workshop/score-series/mark-33-trace.svg) on @image1. Point to the address passed to the Back operation.*

**Islam** “Nine and ten. I've got just eleven in the revised version. At the moment both sides show the division, even though the numbers are different.”

**Sammy** “Look at the call to go back. Which history have we given it the address of? Follow that name back to the two structures at the beginning.”

**Islam** “It's the original. So only the cursor in that one should move. But now both cursors say zero. Wouldn't I see the same thing on both sides?”

## 1:15–2:20 · Check both selections

*Show [Check both selections](../../../assets/illustrations/c-workshop/score-series/mark-33-result.svg) on @image1. Keep the second line visible while the first one changes.*

**Sammy** “Read the first entry in each array. Index zero in the first array contains nine. What number did we put in the first place in the second array?”

**Islam** “Eleven. I see it now. The two zeros are positions in different arrays. The terminal says original nine and revised eleven.”

**Sammy** “Exactly. We've modelled the two views with two structures in a terminal program. Try going Back in the revised history as well. There's only one entry in that one. What reply should you get?”

[Follow the written steps](../../../start/computer-to-c/bookmarks/33-second-desk.md) · [Previous episode](302-recent-four.md) · [Next episode](304-open-a-visit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did your Back button move my picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did your Back button move my picture?

**Episode 303** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a pointer to an existing trail with a separate copy containing its own array.

## 0:00–0:25 · A moving picture

*Islam (@image3) keeps a picture open at her desk. Sammy (@image2) presses Back on a small remote control.*

**Islam.** Sammy, leave that there please. I’m still reading the caption.

**Sammy.** I haven’t touched your keyboard.

**Islam.** You’ve got the remote in your hand. I can see you.

**Sammy.** All right, you caught me. You’ve just shown me something quite useful about the program though.

## 0:25–1:06 · Two names

**Screen shot · Office display**

Load [trail-second-desk-desk.png](../../../assets/illustrations/office-video/trail-second-desk-desk.png) as @image1.

![Remote points to the desk. Copy has its own numbers.](../../../assets/illustrations/office-video/trail-second-desk-desk.png)

*Show @image1 on the office monitor. Point to the shared clip before showing the copy.*

*Sammy (@image2) draws two labels on the same strip of paper. Islam (@image3) makes a copy.*

**Sammy.** Put your finger on the place you’ve marked. If I put a second label at this end and call it Remote, how many strips have we got?

**Islam.** One. Whatever you do to that strip I’m going to see on my desk.

**Sammy.** Exactly. The remote has the address of your strip. What have you got in your other hand?

**Islam.** My own copy. Same two numbers, same starting place, a different clip.

## 1:06–1:34 · Make different choices

**Screen shot · Full-screen insert**

Load [trail-second-desk-result.png](../../../assets/illustrations/office-video/trail-second-desk-result.png) as @image1.

![A new choice in the copy leaves the original path unchanged.](../../../assets/illustrations/office-video/trail-second-desk-result.png)

*Cut to @image1 full screen. Follow the two columns from top to bottom.*

*Sammy (@image2) presses Back on the original. Islam (@image3) opens the ramp on the copy.*

**Islam.** You’ve got twelve. I’ve still got seventeen. And now I can open twenty one without moving yours.

**Sammy.** If I press Forward, will I get the ramp as well?

**Islam.** No. Your next picture is seventeen. You didn’t open the ramp on that desk.

## 1:34–2:12 · A useful distinction

*Sammy (@image2) points to the row of numbers inside the drawing.*

**Sammy.** Remember the big guide we kept separately? If I copied just its address, would you get a whole new guide?

**Islam.** No. I’d know where to find yours. With this little strip I’ve copied every number as well.

**Sammy.** If I shut my guide, can you carry on using that address?

**Islam.** No. I’d need the guide to stay open or I’d have to get a separate copy of the photographs.

[Work through the example](../../../start/computer-to-c/bookmarks/33-second-desk.md) · [Previous episode](302-recent-four.md) · [Next episode](304-open-a-visit.md) · [Opening series](index.md)

-->
