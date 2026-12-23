<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/300-same-again.md

PURPOSE:
Show how to avoid an immediate duplicate in the history with same-line.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If I ask for line 10 twice, do I have to press Back twice?

**Episode 300** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose when to add an entry

*Islam and Sammy look at `same-line.c` on the office monitor.*

**Islam** “Sammy, I've asked for line ten twice. When I press Back am I going to sit here looking at the same line wondering if the key works?”

**Sammy** “Let's see what we keep. Start on nine. Now ask for ten. How many places have we visited so far?”

## 0:25–1:15 · Follow the current line

*Show [Follow the current line](../../../assets/illustrations/c-workshop/score-series/mark-30-trace.svg) on @image1. Pause with the third request and point to the earlier 10.*

**Islam** “Two. And now I've asked for ten again. The number underneath hasn't changed. Have you checked every place we've been to see whether ten is already there?”

**Sammy** “Look at the comparison in the code. We're only asking whether the requested line is the one you're on now. If it is, there's no movement to record.”

**Islam** “So if I go to eleven and come back to ten, you'd keep that second visit because I've actually been somewhere in between.”

## 1:15–2:20 · Compare the two visits to 10

*Show [Compare the two visits to 10](../../../assets/illustrations/c-workshop/score-series/mark-30-result.svg) on @image1. Compare the count at the immediate repeat with the final count.*

**Sammy** “Let's do it. Read the five requests from the top and the number of entries we kept each time. Where did the count stay still?”

**Islam** “Only on the third request. At the end I've got four entries. If I go back once now, I should see eleven, even though ten occurs twice in the list.”

**Sammy** “Exactly. Put the four entries on paper and trace Back all the way to the beginning. You should pass through the earlier visit to ten on your way to nine.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/30-same-again.md) · [Previous episode](299-edge-buttons.md) · [Next episode](301-new-direction.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did Back work if the picture stayed the same?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did Back work if the picture stayed the same?

**Episode 300** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an occurrence in the history from the photograph it refers to.

## 0:00–0:29 · A second look

*Islam (@image3) asks Sammy (@image2) to open the north lift twice and presses Back.*

**Islam.** You promised you’d show me something different this time. That looks exactly the same.

**Sammy.** It is exactly the same. You’ve got very good eyesight.

**Islam.** Sammy, you know what I meant. Did my button work?

**Sammy.** Have a look just below the picture. I’ve put a little counter there for you.

## 0:29–1:09 · The small counter

**Screen shot · Office display**

Load [trail-same-again-desk.png](../../../assets/illustrations/office-video/trail-same-again-desk.png) as @image1.

![The last two visits have different positions but the same picture.](../../../assets/illustrations/office-video/trail-same-again-desk.png)

*Show @image1 on the office monitor. Show the marker on the last card.*

*Sammy (@image2) points below each picture as Islam (@image3) follows the numbered visits.*

**Islam.** Visit three of three. And now it says visit two of three. Both of them say seventeen.

**Sammy.** When you opened the lift for yourself that was the second thing you looked at. Then you opened it again for me. We recorded that as another visit.

**Islam.** But we haven’t put another copy of the photograph into the guide?

**Sammy.** No. We’ve just written the same number on two separate cards.

## 1:09–1:41 · Keep moving

**Screen shot · Full-screen insert**

Load [trail-same-again-result.png](../../../assets/illustrations/office-video/trail-same-again-result.png) as @image1.

![Back moved from visit 3 to visit 2. Both show 17.](../../../assets/illustrations/office-video/trail-same-again-result.png)

*Cut to @image1 full screen. Cover the IDs while reading the visit count.*

*Islam (@image3) slides the marker back one more place.*

**Islam.** There’s the west door. I was about to say stop when you see the same photograph twice. That would have left me at the lift.

**Sammy.** Exactly. Ask whether we managed to move. You can answer that even with your eyes shut if I read the visit numbers out to you.

## 1:41–2:19 · Take away the caption

*Sammy (@image2) covers the photograph numbers and leaves only the counter visible.*

**Sammy.** Which way can you go from here?

**Islam.** I’m at one of three. I can go forward twice. Would you like to see the lift again?

**Sammy.** I think I know what it looks like now.

**Islam.** Let me try the same thing with the door this time.

**Sammy.** Of course. Write down the visit numbers as you go, then check them with the counter.

**Islam.** I’ll write those numbers down first.

[Work through the example](../../../start/computer-to-c/bookmarks/30-same-again.md) · [Previous episode](299-edge-buttons.md) · [Next episode](301-new-direction.md) · [Opening series](index.md)

-->
