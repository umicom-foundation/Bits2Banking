<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/322-one-photo.md

PURPOSE:
Show how to find every name for a line with names-for-line.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two names take me to the same statement?

**Episode 322** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Search in the other direction

*Islam and Sammy look at `names-for-line.c` on the office monitor.*

**Islam** “Sammy, if I call line ten average and you call it division, which name do we have to change?”

**Sammy** “Let's think about what happens when we look one up. If you ask for average, can I give you a definite answer?”

## 0:25–1:15 · Scan all three rows

*Show [Scan all three rows](../../../assets/illustrations/c-workshop/score-series/named-10-trace.svg) on @image1. Follow the line numbers through the intervening row.*

**Islam** “Ten. And if I ask for division, the answer's also ten. So there's no confusion until I ask the question the other way round.”

**Sammy** “Go on then. Ask it the other way round. I'll put our three entries on the screen so we can work it out together.”

**Islam** “Which names have we given to line ten? I can see average straight away. The next one is sum, and that points to nine. Do we keep looking?”

## 1:15–2:20 · Count the names for line 10

*Show [Count the names for line 10](../../../assets/illustrations/c-workshop/score-series/named-10-result.svg) on @image1. Read both names and compare their count with the number of rows examined.*

**Sammy** “Yes. We've got another entry after sum. If I stopped at the first match, or even at the first different number, look what I'd miss. Let's read the result.”

**Islam** “Average and division. Two matches, even though they're separated in the table. So this time the loop has to look at every line number we've stored.”

**Sammy** “Exactly. Now ask for the names we gave to line eleven. The line itself exists in the source. What will the counter say if nobody saved a name for it in this table?”

[Follow the written steps](../../../start/computer-to-c/named-marks/10-one-photo.md) · [Previous episode](321-same-name.md) · [Next episode](323-full-shelf.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I call the same photograph something else?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I call the same photograph something else?

**Episode 322** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Search by number and continue after the first match.

## 0:00–0:35 · An unexpected request

*Islam (@image3) brings a second print of the west door to Sammy (@image2).*

**Islam.** I’ve brought you another copy in case you need one for the drivers.

**Sammy.** Thank you. Put it beside the one we use for visitors. Can you spot any difference?

**Islam.** No. I printed the same photograph twice. We call it pickup in our office. You call it arrival.

**Sammy.** And if I said you didn’t need to print a second copy at all?

## 0:35–1:12 · Look at the numbers

**Screen shot · Office display**

Load [names-one-photo-desk.png](../../../assets/illustrations/office-video/names-one-photo-desk.png) as @image1.

![Photo 12 occurs twice under two different names.](../../../assets/illustrations/office-video/names-one-photo-desk.png)

*Show @image1 on the office monitor. Begin with the numbers, then uncover the labels.*

*Sammy (@image2) lays out the three labels. Islam (@image3) turns them over to read the numbers.*

**Islam.** Arrival, twelve. Window, seventeen. Pickup, twelve again. I thought you said we weren’t allowed to repeat things.

**Sammy.** We agreed that if you give me a name, I should know exactly which photograph to get. Does pickup tell me which one to get?

**Islam.** Yes. Twelve. So does arrival.

**Sammy.** Then we’re all right. We’ve got two ways of asking for the same thing.

## 1:12–1:45 · An important phone call

**Screen shot · Full-screen insert**

Load [names-one-photo-result.png](../../../assets/illustrations/office-video/names-one-photo-result.png) as @image1.

![The last card adds a second name to the answer.](../../../assets/illustrations/office-video/names-one-photo-result.png)

*Cut to @image1 full screen. Pause after the first match.*

*Islam (@image3) points to the first name. Sammy (@image2) keeps working along the list.*

**Islam.** Suppose the entrance is closed next week and we need to change that photograph. Can you tell me who’s using it?

**Sammy.** Let’s ask for all the names that point to twelve. There’s arrival. Shall I stop?

**Islam.** No, if you stop there the drivers will still be waiting outside the wrong door.

## 1:45–2:15 · Check both uses

*Sammy (@image2) gives Islam (@image3) the list.*

**Sammy.** Two names. Will you want to change both of them?

**Islam.** I’ll check with the drivers first. They might still be allowed through that entrance even if visitors can’t use it.

**Sammy.** In that case I’m glad we kept the names separate.

**Islam.** So am I. I can ring both teams before I change anything.

[Work through the example](../../../start/computer-to-c/named-marks/10-one-photo.md) · [Previous episode](321-same-name.md) · [Next episode](323-full-shelf.md) · [Opening series](index.md)

-->
