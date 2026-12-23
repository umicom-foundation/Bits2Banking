<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/299-edge-buttons.md

PURPOSE:
Show how to decide when Back and Forward are available with jump-edges.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does Forward become available when I go back?

**Episode 299** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the neighbours

*Sara and Sammy look at `jump-edges.c` on the office monitor.*

**Sara** “Sammy, I've just opened line eleven. I can go back but I can't go forward. How does the program decide which one to let me use?”

**Sammy** “Let's put the last three selections in a row. We've been to nine, ten and eleven. Put your finger on eleven. Is there another entry to the right of your finger?”

## 0:25–1:15 · Mark the neighbours

*Show [Mark the neighbours](../../../assets/illustrations/c-workshop/score-series/mark-29-trace.svg) on @image1. Move the cursor from right to left one entry at a time.*

**Sara** “No. But the program has a line twelve. I could go there if I typed twelve, couldn't I?”

**Sammy** “You could. Forward takes you to a place you've already visited. We haven't visited twelve. Let's move back to ten and check the same two questions again.”

**Sara** “Now there's a nine on my left and an eleven on my right. So I should get a one for Back and a one for Forward.”

## 1:15–2:20 · Read each pair of flags

*Show [Read each pair of flags](../../../assets/illustrations/c-workshop/score-series/mark-29-result.svg) on @image1. Read both flags at the middle line before moving again.*

**Sammy** “Read the middle row in the output. That's what those two ones mean. Now move one more place to the left. What would happen if we allowed another step backwards?”

**Sara** “We'd run out of entries. So on nine it's zero for Back and one for Forward. Does the order of the numbers themselves matter?”

**Sammy** “Try visiting eleven first, then ten, then nine. Going back from nine will take you to ten. The direction is about the order you visited the lines, even when their numbers decrease.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/29-edge-buttons.md) · [Previous episode](298-empty-view.md) · [Next episode](300-same-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which button should light up first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which button should light up first?

**Episode 299** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the result of moving the cursor to recognise the ends of a history.

## 0:00–0:36 · A quiet click

*Islam (@image3) presses Forward twice. Sammy (@image2) looks up from his keyboard.*

**Islam.** Sammy, can you hear this? I’m pressing the button but nothing’s happening.

**Sammy.** I can hear it all right. Can you tell me which photographs you’ve opened so far?

**Islam.** The west door and this lift. I was expecting the other lift to come up next.

**Sammy.** Have you looked at the other one today?

**Islam.** No. Ah, this is Forward. I thought I was turning the page.

## 0:36–1:08 · Two possible moves

**Screen shot · Office display**

Load [trail-edge-buttons-desk.png](../../../assets/illustrations/office-video/trail-edge-buttons-desk.png) as @image1.

![The available direction depends on the current visit.](../../../assets/illustrations/office-video/trail-edge-buttons-desk.png)

*Show @image1 on the office monitor. Let Islam pick a direction at each end.*

*Sammy (@image2) places two prints under the screen. Islam (@image3) moves a paper clip between them.*

**Sammy.** Put your finger on thirty. Can you go any further to the right?

**Islam.** No. I can go back to twelve though.

**Sammy.** Go on then. Now which button would you like me to light up?

**Islam.** Forward. I’d like to get back to the lift. And you can turn Back off while I’m here.

## 1:08–1:42 · Four clicks

**Screen shot · Full-screen insert**

Load [trail-edge-buttons-result.png](../../../assets/illustrations/office-video/trail-edge-buttons-result.png) as @image1.

![Two of the four clicks change the position.](../../../assets/illustrations/office-video/trail-edge-buttons-result.png)

*Cut to @image1 full screen. Trace the two lines that both end in 12.*

*Islam (@image3) reads the letters aloud. Sammy (@image2) follows with the cursor.*

**Islam.** Forward, nothing. Back, twelve. Back again, still twelve. Forward, thirty. Why have you written Stayed as well as the number?

**Sammy.** Imagine you’d looked at the same picture twice. If all you saw was the photograph number, how would you know whether the clip had moved?

**Islam.** I’d have to see the position as well.

## 1:42–2:13 · Count the moves

*Sammy (@image2) points to the two middle lines.*

**Sammy.** You’ve just tried four times. How many journeys did you actually make?

**Islam.** Two. And now I know which button I meant to press in the first place.

**Sammy.** Can we test that idea about seeing the same photograph twice?

**Islam.** Yes, open the same picture again and show me what happens to the number underneath it.

[Work through the example](../../../start/computer-to-c/bookmarks/29-edge-buttons.md) · [Previous episode](298-empty-view.md) · [Next episode](300-same-again.md) · [Opening series](index.md)

-->
