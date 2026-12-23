<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/542-front-agreement.md

PURPOSE:
Demonstrate the lesson with outline-front.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where do the two outlines first disagree?

**Episode 542** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Mark the matching rows

*Adam and Sammy look at `outline-front.c` on the office monitor.*

**Adam** “I've marked the first two rows. Is it safe to say the next row is the one we should leave out?”

**Sammy** “It's the first place to investigate. We still have to check the rest of the numbers. Let's work out exactly what we know so far. Where does our counter start?”

## 0:25–1:15 · Keep a running count

*Show [Keep a running count](../../../assets/illustrations/c-workshop/score-series/extra-row-02-trace.svg) on @image1. Point to the bounds checks before either array access.*

**Adam** “At zero. The first pair agrees, so it goes to one. The next pair agrees and it goes to two. The next numbers are different.”

**Sammy** “Good. Two tells us how many rows agreed at the beginning. It also gives us the index where the comparison stopped. If you were showing that position to someone reading the file, what row would you point at?”

**Adam** “Row three. Why did we have to check both lengths again before we printed the two numbers?”

## 1:15–2:20 · Read the next pair

*Show [Read the next pair](../../../assets/illustrations/c-workshop/score-series/extra-row-02-result.svg) on @image1. Show index two beside row three.*

**Sammy** “Try moving the extra lesson to the very end. Now we can match all three entries of the shorter list. What happens when we try to find the next pair?”

**Adam** “There's a fourth number on the right, but there's nothing at index three on the left. We'd be looking outside the array.”

**Sammy** “Exactly. We can safely report the number of matches. We only print the next pair if both numbers are there. Keep that example in mind when we start working backwards.”

[Follow the written steps](../../../start/computer-to-c/align-lines/02-front-agreement.md) · [Previous episode](541-one-extra-stop.md) · [Next episode](543-back-agreement.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How much of the old walk can we keep at the start?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How much of the old walk can we keep at the start?

**Episode 542** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Stop at the first pair of lines that do not match.

## 0:00–0:36 · Leave the first sign alone

*Sara (@image5) walks up to Sammy (@image2) with a roll of tape. She puts a small piece beside East.*

**Sara.** We can leave the entrance sign alone. It’s in the same place on both of these.

**Sammy.** Good. How far down the page can you carry on doing that?

**Sara.** I’ll go to the next one. Lift on one side, Desk on the other. I’ll stop there.

**Sammy.** There’s a name for the part that agrees right from the start. We call it the common prefix.

## 0:36–1:11 · A familiar word

**Screen shot · Office display**

Load [walk-front-agreement-desk.png](../../../assets/illustrations/office-video/walk-front-agreement-desk.png) as @image1.

![East is the single matching line from the start.](../../../assets/illustrations/office-video/walk-front-agreement-desk.png)

*Show @image1 on the office monitor. Put a mark beside East only.*

*Sara (@image5) writes East on a second note. Sammy (@image2) points to the two complete lines.*

**Sara.** I’ve heard of a prefix on a word. Are we looking for letters here?

**Sammy.** This time we want whole lines. If one said East entrance and the other said East exit, would you leave the sign up?

**Sara.** No. People would come in through the wrong door.

**Sammy.** Then keep comparing until the first pair of whole lines that disagree.

## 1:11–1:53 · Two uses for one count

**Screen shot · Full-screen insert**

Load [walk-front-agreement-result.png](../../../assets/illustrations/office-video/walk-front-agreement-result.png) as @image1.

![One match leaves the next index at one and printed line at two.](../../../assets/illustrations/office-video/walk-front-agreement-result.png)

*Cut to @image1 full screen. Move from array index 1 to printed line 2.*

*Sammy (@image2) uncovers the number one. Sara (@image5) moves the pointer down to Desk.*

**Sara.** We’ve kept one line. Why does it tell me to inspect two?

**Sammy.** Where did you put the tape?

**Sara.** Next to number one. So number two is the first one I haven’t marked.

**Sammy.** Good. Is the desk definitely the only change?

**Sara.** It looks as though it is.

**Sammy.** Would you be happy to order a new sign on the strength of that?

**Sara.** Wait a minute. That depends what’s under your hand.

## 1:53–2:11 · Below the tape

*Sara (@image5) lifts the edge of the sheet. Sammy (@image2) holds the bottom half out of sight.*

**Sara.** You haven’t let me see the rest. Somebody could have changed the ramp as well.

**Sammy.** Then I think we’d better have a look from the other end.

[Work through the example](../../../start/computer-to-c/align-lines/02-front-agreement.md) · [Previous episode](541-one-extra-stop.md) · [Next episode](543-back-agreement.md) · [Opening series](index.md)

-->
