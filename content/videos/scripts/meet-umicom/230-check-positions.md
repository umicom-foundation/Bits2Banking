<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/230-check-positions.md

PURPOSE:
Show how to check every removal position with remove-cases.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there seven checks for five records?

**Episode 230** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Predict the surviving rows

*Sara and Sammy look at `remove-cases.c` on the office monitor.*

**Sara** “Sammy, you've written seven checks for a list with five records. I can see one for each record. Where did the other two come from?”

**Sammy** “Let's begin with the one before the loop. Have a look at the list we're passing in. How many records does it contain?”

## 0:25–1:15 · Count the cases

*Show [Count the cases](../../../assets/illustrations/c-workshop/score-series/grow-32-trace.svg) on @image1. Count the six loop iterations and the separate empty case.*

**Sara** “None. You're asking to take out the first element when the list is empty. That should fail before it tries to read anything.”

**Sammy** “Exactly. Now follow the loop. It starts at zero and goes all the way up to five, including five. Which of those indexes can we actually use?”

**Sara** “Zero through four. Five is just outside the list. That's the other one I hadn't counted. Are you taking them all out of the same list?”

## 1:15–2:20 · Try a deliberately wrong count

*Show [Try a deliberately wrong count](../../../assets/illustrations/c-workshop/score-series/grow-32-result.svg) on @image1. Point to the expectation you changed before rebuilding.*

**Sammy** “No. We start again with five records every time. Otherwise the list would keep getting shorter and the next request would mean something different. Watch what we compare after each removal.”

**Sara** “You've checked the one that came out and all the ones left behind. If I gave it the wrong expected count, would it catch that as well?”

**Sammy** “Try changing the expected four to three. Leave the two refusals alone. You should see five failures. Then put the four back and run the checks again.”

[Follow the written steps](../../../start/computer-to-c/growing/32-check-positions.md) · [Previous episode](229-put-it-back.md) · [Next episode](231-compare-captions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can a wrong guide have the right page count?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can a wrong guide have the right page count?

**Episode 230** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the outcome, length and complete ID order for six small proofs.

## 0:00–0:30 · Three pages each

*Sara (@image5) lays two proofs face down. Sammy (@image2) counts the pages in each.*

**Sammy.** Three in this one. Three in that one. Are we happy?

**Sara.** You might want to turn them over first.

**Sammy.** I see what you’ve done. Where’s my lift?

**Sara.** It’s in the other one. You asked me to check there were three pages. I did.

**Sammy.** Fair enough. Let me give you a better question.

## 0:30–1:03 · Predict the result

**Screen shot · Office display**

Load [album-check-positions-desk.png](../../../assets/illustrations/office-video/album-check-positions-desk.png) as @image1.

![Removing 8 should leave 12, 5 and 17 in that order.](../../../assets/illustrations/office-video/album-check-positions-desk.png)

*Show @image1 on the office monitor. Cover the right column until Sara has written her answer.*

*Sammy (@image2) points to picture eight. Sara (@image5) writes on a pad before looking at the right column.*

**Sammy.** If we take out number eight, what do you expect to see?

**Sara.** Twelve, five and seventeen. In that order.

**Sammy.** Could you get the same three numbers in the wrong order?

**Sara.** Yes. Someone could easily swap the last two.

**Sammy.** Good. Let’s write down the order we want and ask the computer to compare each position.

## 1:03–1:36 · An empty guide

**Screen shot · Full-screen insert**

Load [album-check-positions-result.png](../../../assets/illustrations/office-video/album-check-positions-result.png) as @image1.

![One successful cut and one unsuccessful search both end at zero pictures.](../../../assets/illustrations/office-video/album-check-positions-result.png)

*Cut to @image1 full screen. Follow the two outcomes before comparing counts.*

*Sara (@image5) reads the last two cases. Sammy (@image2) covers the first photo with his hand.*

**Sara.** One picture left. We take it out. Now there are none. Why ask for it again?

**Sammy.** Suppose you pressed the button twice. What should the second press do?

**Sara.** Leave the guide empty. It shouldn’t find another photo.

**Sammy.** That’s the sixth case. It starts with an empty list and looks for twelve.

## 1:36–2:11 · Catch the mistake

*Sammy (@image2) swaps two numbers in the expected answer.*

**Sammy.** Before I trust this check, I’d like to see it catch something. I’ve mixed up the last two answers for case two. Which line should change?

**Sara.** I’d expect to see the word CHECK against case two and OK on the other five lines. Just the second one. And then you’re going to put them back.

**Sammy.** You can watch me do it.

[Work through the example](../../../start/computer-to-c/growing/32-check-positions.md) · [Previous episode](229-put-it-back.md) · [Opening series](index.md)

[Next episode · Why do both captions start with L?](231-compare-captions.md)

-->
