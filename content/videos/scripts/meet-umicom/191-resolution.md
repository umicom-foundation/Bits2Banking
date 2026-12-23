<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/191-resolution.md

PURPOSE:
Show how to keep track of unresolved decisions with unresolved.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does reviewing one score settle the other one?

**Episode 191** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the flags

*Adam and Sammy look at `unresolved.c` on the office monitor.*

**Adam** “Sammy, I've finished checking the first score. Why does it still say we're not ready? I thought we'd just dealt with the difference.”

**Sammy** “We dealt with one difference. Let's go back to the two lines we started with. Read out the three values on the first line.”

## 0:25–1:15 · Count each position once

*Show [Count each position once](../../../assets/illustrations/c-workshop/score-series/edit-29-trace.svg) on @image1. Point to the flag that stays set after the first review.*

**Adam** “Seventy-two, 73 and 33. They all differ. And on the other line I've got 73, 72 and 33. They're different as well.”

**Sammy** “Right. We need a decision for each position. I've put a one beside each of them to remind us they're still waiting. What do you get if you add those two flags?”

**Adam** “Two. When I finish checking the first one, I can change its flag to zero. That leaves a one on the second line.”

## 1:15–2:20 · Check after the first decision

*Show [Check after the first decision](../../../assets/illustrations/c-workshop/score-series/edit-29-result.svg) on @image1. Distinguish Ready from the process status.*

**Sammy** “Exactly. If we'd used just one flag for the whole table, clearing it here could have hidden that second decision. Let's run the program up to this point.”

**Adam** “It says one remaining and Ready is zero. So zero there means we still have work to do. What if I clear the second flag as well?”

**Sammy** “Try it after the first assignment. Watch the two answers change in opposite directions. When there are zero decisions left, Ready becomes one. Remember, we've only marked the reviews here. We haven't written any scores.”

[Follow the written steps](../../../start/computer-to-c/editing/29-resolution.md) · [Previous episode](190-combine.md) · [Next episode](192-review-cases.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who gets to choose the final wording?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who gets to choose the final wording?

**Episode 191** · Target 2:36 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Resolve one disputed title while keeping the other requests open for checking.

## 0:00–0:35 · A decision on the phone

*Sammy (@image2) puts the telephone on speaker. Islam (@image3) writes down the answer and reads it back.*

**Islam.** Right, just so I’ve got that down correctly, number twelve is to stay as Staff door. Thank you.

**Sammy.** Good. What are you going to do with Sara’s slip?

**Islam.** I was going to cross out West door and write Staff door instead.

**Sammy.** If she comes back this afternoon and asks me what she originally sent, what am I going to show her?

## 0:35–1:30 · Two choices in plain words

**Screen shot · Office display**

Load [caption-resolution-desk.png](../../../assets/illustrations/office-video/caption-resolution-desk.png) as @image1.

![The two decisions refer only to the reviewed wording on picture 12.](../../../assets/illustrations/office-video/caption-resolution-desk.png)

*Show @image1 on the office monitor. Point to each name as the photographer gives a decision.*

*Islam (@image3) lays down her pen and takes a fresh sheet.*

**Islam.** I’ll leave hers alone. On this one I’ll put the number, both names and which one the photographer chose.

**Sammy.** Lovely. Let’s make sure the computer’s looking at the same pair. Which word on the command line means keep Staff door?

**Islam.** Current. That’s the one that’s there at the moment.

**Sammy.** And if she’d asked you to go ahead with West door?

**Islam.** Request. That’s the one Sara wanted.

**Sammy.** Right. Now if the name on the screen has changed again while we’ve been on the phone, would you still use that answer?

**Islam.** No. I’d have to show her what it says now.

## 1:30–2:17 · One answer at a time

**Screen shot · Full-screen insert**

Load [caption-resolution-result.png](../../../assets/illustrations/office-video/caption-resolution-result.png) as @image1.

![Five and eight stay on the list of requests to check.](../../../assets/illustrations/office-video/caption-resolution-result.png)

*Cut to @image1 full screen. Place the decision on a separate slip and return the remaining two.*

*Sammy (@image2) covers number twelve with the fresh slip.*

**Sammy.** How many other requests have you still got?

**Islam.** Two. Five and eight.

**Sammy.** Have you had an answer about either of those on the telephone?

**Islam.** No. We only discussed the door.

**Sammy.** Exactly. We’ll let the program check the other two as usual. If there’s another disagreement it still has to tell us.

**Islam.** I can see how easy it would have been to tick the whole page.

**Sammy.** Particularly when you’ve just got off the phone with somebody who’s in a hurry.

## 2:17–2:36 · Keep both papers

*Islam (@image3) pins the old request beside the new decision.*

**Islam.** That’s better. I can see both what Sara asked for and what the photographer decided.

**Sammy.** Good. Let’s make sure the program can still spot the other problems we’ve tried.

[Work through the example](../../../start/computer-to-c/editing/29-resolution.md) · [Previous episode](190-combine.md) · [Next episode](192-review-cases.md) · [Opening series](index.md)

-->
