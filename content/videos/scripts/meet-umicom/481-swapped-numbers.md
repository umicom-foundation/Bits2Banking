<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/481-swapped-numbers.md

PURPOSE:
Demonstrate the lesson with swapped-topics.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can four lookups succeed when two rows are wrong?

**Episode 481** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare the first two pairs

*Adam and Sammy look at `swapped-topics.c` on the office monitor.*

**Adam** “I've checked every lesson number against the outline. All four exist. When I read the titles, the first two look the wrong way round.”

**Sammy** “Place loop-swapped.txt beside the original extract. Read just the numbers down both files. Now cover the numbers and read the first two titles. What moved and what stayed where it was?”

## 0:25–1:15 · Keep the numbers fixed

*Show [Keep the numbers fixed](../../../assets/illustrations/c-workshop/score-series/outline-key-21-trace.svg) on @image1. Move between the two title columns without changing rows.*

**Adam** “The words moved but the numbers stayed in place. The file reader accepted it because every row has a number, a separator and a title.”

**Sammy** “The first counter increases whenever the lookup finds a number. The second increases only when the title for that number also agrees. A message identifies each row that failed the second comparison.”

**Adam** “When I swapped two complete entries before, the numbers moved as well. Would this program complain about that change?”

## 1:15–2:20 · Read the two counters

*Show [Read the two counters](../../../assets/illustrations/c-workshop/score-series/outline-key-21-result.svg) on @image1. Point to the two checks and the difference between the counters.*

**Sammy** “Try following the lookup for forty-one after moving the entire entry. The number takes you back to the same reference title. What would the comparison say?”

**Adam** “It would still agree. This program checks which words belong with each number. We need a different comparison to check the order.”

**Sammy** “Point the loader at loop-outline.txt and run it again. The known count should still be four. The correct count should rise to four. If both counts were four on the earlier file, check which titles you compared.”

[Follow the written steps](../../../start/computer-to-c/match-photos/21-swapped-numbers.md) · [Previous episode](480-caption-the-report.md) · [Next episode](482-check-the-backs.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can both lookups succeed and both captions be wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can both lookups succeed and both captions be wrong?

**Episode 481** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare two real captions with the subject of each photograph.

## 0:00–0:34 · Look at the picture

*Sara (@image5) sets the entrance print against the monitor. Sammy (@image2) reads the caption underneath it.*

**Sammy.** Lift lobby. That’s a lovely lift, Sara. Where do I press the button?

**Sara.** You don’t. That’s the front door. And it’s got a sign over it saying East.

**Sammy.** Are you sure you’ve got the right print?

**Sara.** Look at the back. Eight. Now look at the number you’ve got on the screen.

**Sammy.** Forty four. Ah, I think I know what’s happened.

## 0:34–1:16 · Two valid numbers

**Screen shot · Office display**

Load [match-swapped-numbers-desk.png](../../../assets/illustrations/office-video/match-swapped-numbers-desk.png) as @image1.

![Photo 8 shows the east entrance and 44 shows the lift.](../../../assets/illustrations/office-video/match-swapped-numbers-desk.png)

*Show @image1 on the office monitor. Hold the door and the lift together while Sara reads the numbers.*

*Sammy (@image2) holds up the other print. Sara (@image5) points to the lift doors.*

**Sammy.** What’s written on this one?

**Sara.** Forty four. And I can see the lift in that one. You’ve got my photographs the wrong way round.

**Sammy.** Have a look at the camera readings. Has either of those moved?

**Sara.** No. It’s just the numbers at the end.

**Sammy.** Does anything appear twice?

**Sara.** No. I could count them all afternoon and I’d still have four different numbers. That wouldn’t tell me which one belonged to this door.

## 1:16–1:48 · Ask the guide

**Screen shot · Full-screen insert**

Load [match-swapped-numbers-result.png](../../../assets/illustrations/office-video/match-swapped-numbers-result.png) as @image1.

![The mistaken sheet asks for 44 on A and 8 on B.](../../../assets/illustrations/office-video/match-swapped-numbers-result.png)

*Cut to @image1 full screen. Compare camera A with the door on the previous screen.*

*Sammy (@image2) points to each answer. Sara (@image5) opens the guide at 44.*

**Sammy.** If I ask the guide for forty four, what should it say?

**Sara.** Lift lobby. That part’s right.

**Sammy.** And eight?

**Sara.** East entry. That’s right as well. The guide’s given you exactly what you asked for.

**Sammy.** So would looking it up again help?

**Sara.** You’d just get the same two wrong labels.

## 1:48–2:08 · Use another source

*Sara (@image5) places her handwritten notes beside the keyboard.*

**Sammy.** Where did those numbers come from?

**Sara.** I read them off the actual prints while you were sorting the paperwork.

**Sammy.** Good. Keep that sheet separate. We’ve got something to compare with now.

[Work through the example](../../../start/computer-to-c/match-photos/21-swapped-numbers.md) · [Previous episode](480-caption-the-report.md) · [Next episode](482-check-the-backs.md) · [Opening series](index.md)

-->
