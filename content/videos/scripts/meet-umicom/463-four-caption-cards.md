<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/463-four-caption-cards.md

PURPOSE:
Demonstrate the lesson with topic-index.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is lesson 50 at index 3?

**Episode 463** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Number the positions

*Islam and Sammy look at `topic-index.c` on the office monitor.*

**Islam** “I have four entries on the page. I counted down to the last one and got four. The program gives me three, and the lesson itself says fifty.”

**Sammy** “Write lessons 41, 42, 43 and 50 in that order. On the left write the position of each entry starting with zero. Cover the lesson numbers. How many steps from the first entry to the last?”

## 0:25–1:15 · Count from zero

*Show [Count from zero](../../../assets/illustrations/c-workshop/score-series/outline-key-03-trace.svg) on @image1. Count the moves between rows.*

**Islam** “Three steps. I can see why counting entries and counting steps gives me different answers. Fifty is the number from the full course.”

**Sammy** “An index counts positions from the beginning of this array. The course number is stored inside each element. The loop uses the index to select a structure, then reads its number. The gap after 43 has no effect on the array.”

**Islam** “Could I just use the lesson number between the square brackets to go straight to it?”

## 1:15–2:20 · Read the two columns

*Show [Read the two columns](../../../assets/illustrations/c-workshop/score-series/outline-key-03-result.svg) on @image1. Show the gap in the right column only.*

**Sammy** “Look at the four positions you've just written. Is there a position numbered fifty? What would C be trying to access if you used that value as an index?”

**Islam** “It would go beyond the array. I need to search the number inside each entry instead of assuming it tells me where the entry is.”

**Sammy** “Exchange the first and last initialisers as complete pairs. Save and run again. Check that lesson 50 now appears at index zero. Why would subtracting 41 from a lesson number give an unreliable index?”

[Follow the written steps](../../../start/computer-to-c/match-photos/03-four-caption-cards.md) · [Previous episode](462-caption-card.md) · [Next episode](464-find-one-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where is photo forty four in a tray of four prints?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where is photo forty four in a tray of four prints?

**Episode 463** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Display each card with both its position and its photo number.

## 0:00–0:33 · An empty tray

*Sammy (@image2) slides a four-place tray towards Adam (@image4). Sara (@image5) brings the prints over from the meeting room.*

**Adam.** Sammy, have you got a bigger tray than this one?

**Sammy.** How many photographs did Sara give you?

**Adam.** Four. But she wants me to put number forty four in here. Where am I going to find place forty four?

**Sara.** Would it help if I told you the biggest number we’ve got is actually the one on the third photograph?

## 0:33–1:16 · Number the spaces

**Screen shot · Office display**

Load [match-four-caption-cards-desk.png](../../../assets/illustrations/office-video/match-four-caption-cards-desk.png) as @image1.

![Four slots numbered 0 to 3 contain photo numbers 8, 30, 44 and 21.](../../../assets/illustrations/office-video/match-four-caption-cards-desk.png)

*Show @image1 on the office monitor. Lift the third card away. Keep its slot label visible.*

*Sammy (@image2) puts a small label on the front of each space. Adam (@image4) takes out the third print.*

**Sammy.** Where’s the little two I just stuck on there?

**Adam.** On the tray.

**Sammy.** Where’s the forty four?

**Adam.** On the photograph I’m holding.

**Sammy.** Good. Put it in the first space instead. Did you have to change the number on the back?

**Adam.** No. The forty four came with it.

**Sara.** And the first place is still marked zero.

**Sammy.** Now put the picture back in the third place. Which number moved with your hand?

**Adam.** Forty four. I get it.

## 1:16–1:52 · Read one row across

**Screen shot · Full-screen insert**

Load [match-four-caption-cards-result.png](../../../assets/illustrations/office-video/match-four-caption-cards-result.png) as @image1.

![At i equal to 2 the number is 44 and the caption is Lift lobby.](../../../assets/illustrations/office-video/match-four-caption-cards-result.png)

*Cut to @image1 full screen. Point at the brackets, then at the member name.*

*Sammy (@image2) puts the prints back in their original order. Sara (@image5) points at the line that starts with two.*

**Sammy.** Read that line for me as though you were asking Adam to fetch the picture.

**Sara.** Go to slot two, pick up photo forty four and check that it says Lift lobby.

**Adam.** I could do that. I still have to remember to start with zero.

**Sammy.** That’s why I’ve printed the two numbers with different names in front of them.

## 1:52–2:17 · A request without a position

*Sara (@image5) turns the tray round while Adam (@image4) looks away. Sammy (@image2) hands him a note.*

**Adam.** This just says forty four. You haven’t told me where you put it.

**Sammy.** That’s exactly the request we’re going to get from reception. What would you do?

**Adam.** Start at one end and look at each card until I find it.

[Work through the example](../../../start/computer-to-c/match-photos/03-four-caption-cards.md) · [Previous episode](462-caption-card.md) · [Next episode](464-find-one-print.md) · [Opening series](index.md)

-->
