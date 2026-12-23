<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/541-one-extra-stop.md

PURPOSE:
Demonstrate the lesson with extra-loop-number.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the last unpaired lesson necessarily the extra one?

**Episode 541** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare by position

*Sara and Sammy look at `extra-loop-number.c` on the office monitor.*

**Sara** “If the program tells me fifty is left over, does that mean fifty is the extra lesson?”

**Sammy** “Before you decide, Sara, show me where fifty is in the first list. Now find it in the second one. Do we have it in both?”

## 0:25–1:15 · Match the lesson numbers

*Show [Match the lesson numbers](../../../assets/illustrations/c-workshop/score-series/extra-row-01-trace.svg) on @image1. Trace lesson 50 diagonally between the two arrays.*

**Sara** “Yes. It's on row three in the short list and row four in the long one. The number I can only find on one side is forty-three.”

**Sammy** “Exactly. Read what the loop actually does. It compares row one with row one. Then row two with row two. On the third row we have fifty opposite forty-three. What's left when the short list ends?”

**Sara** “Fifty in the long list. That's why it prints Unpaired fifty. I was treating that as the answer to a different question.”

## 1:15–2:20 · Read the positional comparison

*Show [Read the positional comparison](../../../assets/illustrations/c-workshop/score-series/extra-row-01-result.svg) on @image1. Compare the last message with the actual extra number.*

**Sammy** “Now put a finger over forty-three on the right. Read the other numbers down the page. Can you get the original list back without moving any of them?”

**Sara** “I can. Forty-one, forty-two and fifty, in exactly the same order. If I put forty-three at the top I'd still have fifty left at the bottom when I compared the rows.”

**Sammy** “Try that in the program. It shows why we need to look at the matching entries at the beginning and the end before we name the extra line.”

[Follow the written steps](../../../start/computer-to-c/align-lines/01-one-extra-stop.md) · [Previous episode](540-proof-suite.md) · [Next episode](542-front-agreement.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why are three lines marked when I added only one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why are three lines marked when I added only one?

**Episode 541** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Explain how one insertion can change several positions in a report.

## 0:00–0:53 · The sign order

*Islam (@image3) arrives at Sammy (@image2)’s desk with a list of directions for visitors and three prices written on a pad.*

**Islam.** Can you have a look at this before I send it back? They want to charge me for three new signs. I only asked them for one.

**Sammy.** Where did you want the new one to go?

**Islam.** Just inside the entrance. People keep getting in the lift before they’ve called in at reception.

**Sammy.** Show me the two lists.

**Islam.** Here. I used the program we wrote to check the printer’s captions.

**Sammy.** Did you send them the report as well?

**Islam.** I did. I even put a circle round the total so they wouldn’t miss it.

**Sammy.** Ah. That might explain your three prices.

## 0:53–1:25 · Follow the walk

**Screen shot · Office display**

Load [walk-one-extra-stop-desk.png](../../../assets/illustrations/office-video/walk-one-extra-stop-desk.png) as @image1.

![Desk has been inserted before Lift and Ramp.](../../../assets/illustrations/office-video/walk-one-extra-stop-desk.png)

*Show @image1 on the office monitor. Start at East and follow each route down the screen.*

*Sammy (@image2) puts the old list on the left. Islam (@image3) puts the revised one on the right.*

**Sammy.** Where would you go first?

**Islam.** East entrance on both sheets.

**Sammy.** And next?

**Islam.** The lift on the old one. The desk on the new one. Then the lift.

**Sammy.** So what’s beside the lift on your new sheet?

**Islam.** The ramp on my old one. I can see why somebody’s put a mark there.

## 1:25–1:52 · Count the marks

**Screen shot · Full-screen insert**

Load [walk-one-extra-stop-result.png](../../../assets/illustrations/office-video/walk-one-extra-stop-result.png) as @image1.

![Lift and Ramp have moved, but neither name has changed.](../../../assets/illustrations/office-video/walk-one-extra-stop-result.png)

*Cut to @image1 full screen. Cover Desk and read the surviving words in order.*

*Islam (@image3) points to the last position. Sammy (@image2) covers the new desk with his finger.*

**Islam.** There’s nothing beside the last ramp. That’s where the third mark came from.

**Sammy.** Let’s cover the desk up for a second. Read down each side again.

**Islam.** East, Lift, Ramp. Exactly the same. We can keep both those signs.

## 1:52–2:11 · The right question

*Sammy (@image2) pushes the pad back across the desk. Islam (@image3) circles one price.*

**Sammy.** Would you say our earlier report made a mistake?

**Islam.** No. It told me which lines were different. I should have asked whether one new sign explained the lot.

[Work through the example](../../../start/computer-to-c/align-lines/01-one-extra-stop.md) · [Previous episode](540-proof-suite.md) · [Next episode](542-front-agreement.md) · [Opening series](index.md)

-->
