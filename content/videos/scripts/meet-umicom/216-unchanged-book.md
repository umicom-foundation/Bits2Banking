<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/216-unchanged-book.md

PURPOSE:
Show how to check the contents after a refusal with check-refusal.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If the count is right, what else could be wrong?

**Episode 216** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare one row at a time

*Islam and Sammy look at `check-refusal.c` on the office monitor.*

**Islam** “Sammy, we asked for too many places and the program refused. We've still got four scores. Is that enough to say everything stayed the same?”

**Sammy** “Let me change one number on this copy. I've put 72 where the 33 used to be. How many records have I got now?”

## 0:25–1:15 · Check more than the count

*Show [Check more than the count](../../../assets/illustrations/c-workshop/score-series/grow-16-trace.svg) on @image1. Trace the first record in both arrays.*

**Islam** “Still four. I see what you're getting at. I could even change the order and the count wouldn't tell me anything about it.”

**Sammy** “Exactly. Before we make the request, let's take a copy of each position and its score. Then we'll compare them one at a time afterwards. What would you check before starting that loop?”

**Islam** “I'd check that the count's still four, so I know there are four records to read. And I'd check the capacity as well.”

## 1:15–2:20 · Try one wrong expectation

*Show [Try one wrong expectation](../../../assets/illustrations/c-workshop/score-series/grow-16-result.svg) on @image1. Point to the changed expectation and explain why the check fails.*

**Sammy** “Good. Now run it with the original values. It says unchanged. Let's do something slightly different. Change just the first score in the copy we're using as our expected answer.”

**Islam** “Now it says zero. I haven't touched the list, but the comparison's picked up that difference. That's a useful way to check whether the check itself is working.”

**Sammy** “It is. Put the correct value back and build it again. Before you leave that first row, make sure we're comparing the position as well as the score.”

[Follow the written steps](../../../start/computer-to-c/growing/16-unchanged-book.md) · [Previous episode](215-refuse-space.md) · [Next episode](217-ask-photo.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is counting the pictures enough?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is counting the pictures enough?

**Episode 216** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare fields, order, count and capacity after three refused requests.

## 0:00–0:29 · A suspiciously good result

*Sara (@image5) spreads four photographs across the desk. Sammy (@image2) glances at them and counts aloud.*

**Sammy.** One, two, three, four. Lovely. Everything’s there.

**Sara.** Are you sure? Have another look at the west door.

**Sammy.** Best door! Who changed that?

**Sara.** I did. You said you’d check whether anything had changed. You only counted them.

**Sammy.** You caught me. Let’s make sure the program doesn’t make the same mistake.

## 0:29–1:19 · The reference copy

**Screen shot · Office display**

Load [album-unchanged-book-desk.png](../../../assets/illustrations/office-video/album-unchanged-book-desk.png) as @image1.

![The first caption begins with B in the changed copy. Both lists contain four rows.](../../../assets/illustrations/office-video/album-unchanged-book-desk.png)

*Show @image1 on the office monitor. Let the viewer spot the first letter.*

*Sammy (@image2) puts the original sheet beside the album on screen.*

**Sammy.** Where did you get this title from?

**Sara.** The original file. It still says West door.

**Sammy.** Good. We’ve got something independent to compare against. Now we’ll start at the top and compare each photograph number. What else?

**Sara.** Read the letters in the title. And check it’s on the right page.

**Sammy.** Exactly. We’ll compare the first row with the first row, the second with the second and so on.

**Sara.** What if somebody’s changed the original as well?

**Sammy.** Then we’d need a copy we could trust. Keep that first sheet aside.

## 1:19–2:00 · A deliberate change

**Screen shot · Full-screen insert**

Load [album-unchanged-book-result.png](../../../assets/illustrations/office-video/album-unchanged-book-result.png) as @image1.

![A deliberate title change affects all three comparisons.](../../../assets/illustrations/office-video/album-unchanged-book-result.png)

*Cut to @image1 full screen. Pause before showing the last line.*

*Sara (@image5) points at the three lines of the checklist.*

**Sara.** Why are you asking it to do three things it can’t do?

**Sammy.** Because it matters what it leaves behind when it says no. I don’t want a duplicate number. I don’t want a gap. I don’t want to lose a photograph when a request for space is refused.

**Sara.** And if I change that W again?

**Sammy.** Try it before the first check. How many comparisons will see it?

## 2:00–2:13 · The answer

*Sara (@image5) holds up three fingers.*

**Sara.** All three. We never put it back.

**Sammy.** Exactly. Let’s put it back now and check again.

[Work through the example](../../../start/computer-to-c/growing/16-unchanged-book.md) · [Previous episode](215-refuse-space.md) · [Next episode](217-ask-photo.md) · [Opening series](index.md)

-->
