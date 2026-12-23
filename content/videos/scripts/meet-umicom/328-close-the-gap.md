<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/328-close-the-gap.md

PURPOSE:
Show how to close the gap after removing a name with remove-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to output when I remove average?

**Episode 328** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the rows after the match

*Islam and Sammy look at `remove-label.c` on the office monitor.*

**Islam** “Sammy, if I remove average from the middle, I'll be left with sum at the beginning and output at the end. How will the loop know to skip the gap?”

**Sammy** “Let's see whether we can avoid leaving a gap. Put the three entries on one line. Cover the one in the middle and tell me how many entries come after it.”

## 0:25–1:15 · Move the whole entry

*Show [Move the whole entry](../../../assets/illustrations/c-workshop/score-series/named-16-trace.svg) on @image1. Show the one entry after average and move both its fields.*

**Islam** “Just output. I could put that where average was. Do I move the word output first and then change the number underneath it?”

**Sammy** “Look at the type of one element in this array. It holds a complete record. We can move the name and number together. What does the function need to know about the size?”

**Islam** “How many bytes to move. There's one entry after the gap, so we need the size of one whole entry. What about the count?”

## 1:15–2:20 · Read the remaining entries

*Show [Read the remaining entries](../../../assets/illustrations/c-workshop/score-series/named-16-result.svg) on @image1. Check that output moved to index 1 and still refers to line 11.*

**Sammy** “We reduce it by one. Now read the two occupied places from the terminal. What happened to the eleven that was beside output?”

**Islam** “It's still there. Only the index changed. If I removed the last entry instead there wouldn't be anything to move into its place.”

**Sammy** “Exactly. Try that next. Put your finger on the line where we check how many rows follow the match. With none following, we can go straight to changing the count.”

[Follow the written steps](../../../start/computer-to-c/named-marks/16-close-the-gap.md) · [Previous episode](327-move-one-mark.md) · [Next episode](329-look-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I take out the middle card, where does the next one go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If I take out the middle card, where does the next one go?

**Episode 328** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Remove one bookmark from a practice list and move only the cards that follow it.

## 0:00–0:31 · A space in the middle

*Sara (@image5) slips the window card out of the row. Sammy (@image2) reaches for the last card.*

**Sara.** We’ve finished with that reflection. We can take window off our list now.

**Sammy.** Good. I’ll put east in the gap and we’re finished.

**Sara.** Just a minute. You’ve moved east in front of the ramp. I’ve already given everybody a copy with the ramp first.

**Sammy.** You’re right. Let’s put them back and try that again.

## 0:31–1:10 · Count from the gap

**Screen shot · Office display**

Load [names-close-the-gap-desk.png](../../../assets/illustrations/office-video/names-close-the-gap-desk.png) as @image1.

![Two cards follow the gap. Arrival stays where it is.](../../../assets/illustrations/office-video/names-close-the-gap-desk.png)

*Show @image1 on the office monitor. Count the two cards on the right.*

*Sara (@image5) takes out the second card. Sammy (@image2) points to the two remaining cards on its right.*

**Sammy.** How many cards do you need to move this time?

**Sara.** Two. I’ll slide the ramp across first and then the east entrance.

**Sammy.** And what happens to arrival?

**Sara.** Nothing. It’s on the other side of the gap. It can stay exactly where it is.

**Sammy.** That gives us a useful way of working out how much to move. Count just the cards after the one you took out.

## 1:10–1:45 · Move the names with the numbers

**Screen shot · Full-screen insert**

Load [names-close-the-gap-result.png](../../../assets/illustrations/office-video/names-close-the-gap-result.png) as @image1.

![Ramp still comes before east. The last place is free.](../../../assets/illustrations/office-video/names-close-the-gap-result.png)

*Cut to @image1 full screen. Compare each label with its number.*

*Sammy (@image2) points to the ordered list. Sara (@image5) checks the photographs against the paper copy.*

**Sara.** Arrival, ramp, east. That’s better. And thank you for moving the numbers with the names.

**Sammy.** They’re on the same card. That’s one of the advantages of putting those two details together.

**Sara.** Have you taken the actual photograph out of the guide as well?

**Sammy.** No. We haven’t even opened the guide. We’ve just changed our list.

## 1:45–2:10 · Try the end

*Sara (@image5) lifts the last card.*

**Sara.** And if I take this one out?

**Sammy.** Tell me what’s on its right.

**Sara.** Nothing. So I can leave the other cards alone.

**Sammy.** Where’s the next place you can use now?

**Sara.** Right where that last card came from. The count tells me.

[Work through the example](../../../start/computer-to-c/named-marks/16-close-the-gap.md) · [Previous episode](327-move-one-mark.md) · [Next episode](329-look-again.md) · [Opening series](index.md)

-->
