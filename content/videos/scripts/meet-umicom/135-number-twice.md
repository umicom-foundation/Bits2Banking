<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/135-number-twice.md

PURPOSE:
Show how to identify a repeated position with repeated.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two records use the same position?

**Episode 135** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Look for an earlier position

*Sara and Sammy look at `repeated.c` on the office monitor.*

**Sara** “Sammy, I’ve got two scores of 72 here. Does that mean I’ve entered the same record twice?”

**Sammy** “Well, let’s cover the scores and look at the positions first. If I’ve got a 72 in position one and another 72 in position three, can I still tell them apart?”

## 0:25–1:15 · Which field has to be unique?

*Show [Which field has to be unique?](../../../assets/illustrations/c-workshop/score-series/record-15-trace.svg) on @image1. Cover the scores and compare only the positions.*

**Sara** “Yes. I can ask for either position. But in the example on the screen there are two entries for position one, and their scores are different.”

**Sammy** “Exactly. Imagine I ask you for the score at position one. Which answer should I get? That’s why we check the position before we put another entry in the array.”

**Sara** “I’ve just noticed something. The search gives you zero. I thought that meant you hadn’t found it.”

## 1:15–2:20 · A match at index zero

*Show [A match at index zero](../../../assets/illustrations/c-workshop/score-series/record-15-result.svg) on @image1. Convert the earlier index into the displayed line number.*

**Sammy** “Count from the beginning of the array. The first entry has index zero. That’s where we found the position. We agreed to use minus one for a search that found nothing.”

**Sara** “So I add one to that index to show line one in this example. And line three is the one I need to check.”

**Sammy** “Yes. Correct that last position to three. Give it the same score as the first entry and run it again. How many records can we keep now?”

[Follow the written steps](../../../start/computer-to-c/records/15-duplicates.md) · [Previous episode](134-hold-one-row.md) · [Next episode](136-last-empty-slot.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if two pictures have the same ID?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if two pictures have the same ID?

**Episode 135** · Target 2:26 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Find an earlier occurrence by ID and retain its source line.

## 0:00–0:28 · Who has picture five?

*@image4 and @image3 arrive from opposite desks. @image2 takes both proofs.*

**Adam.** Sammy, I’m trying to open picture five and I keep getting Islam’s photograph.

**Islam.** Well, five is Bay two, isn’t it?

**Adam.** Mine’s Bay three.

**Sammy.** Bring those two lists here a minute. Did you both start numbering from the same place?

**Islam.** I think we did. What happens when we put the lists together?

## 0:28–1:12 · A valid line can still clash

**Screen shot · Office display**

Load [identity-two.png](../../../assets/illustrations/office-video/identity-two.png) as @image1.

![Lines one and three have different titles and the same ID.](../../../assets/illustrations/office-video/identity-two.png)

*Display @image1. @image2 covers the ID column and then reveals it.*

**Sammy.** Read the titles first.

**Adam.** Bay two, north entry, Bay three.

**Sammy.** Anything wrong with those?

**Islam.** They’re three different titles. The numbers are the problem. Five is there twice.

**Sammy.** Exactly. Each line passed when we checked it on its own. Let’s go back to the first line. Have we seen five before?

**Adam.** No. Keep it.

**Sammy.** What about seven?

**Islam.** Keep that one as well.

**Sammy.** Now we’ve reached line three. Before I put it away, what should I look for?

## 1:12–1:57 · Remember where you found it

**Screen shot · Full-screen insert**

Load [identity-report.png](../../../assets/illustrations/office-video/identity-report.png) as @image1.

![The duplicate report points to both the new occurrence and the original.](../../../assets/illustrations/office-video/identity-report.png)

*Switch @image1 to the report. @image4 points to the two line numbers.*

**Adam.** Look for five among the pictures you’ve kept.

**Sammy.** And when I find it, what information would you like?

**Adam.** Tell me which line I need to check.

**Islam.** Tell me where the first one was as well. Otherwise I’ll have to go looking for it.

**Sammy.** Good point. Beside every picture I keep, I’ll make a note of the line it came from. Now read that message.

**Adam.** Line three repeats ID five from line one. I can put the two photographs next to each other now.

## 1:57–2:26 · Keep the decision with the editor

*@image2 returns the proofs to @image3 and @image4.*

**Islam.** Are you going to give the second one a new number automatically?

**Sammy.** I’d rather ask you first. Perhaps it’s a correction to the first picture.

**Adam.** In this case I’ve got a different photograph. I’ll check the number on the original.

**Sammy.** Lovely. We’ve found the conflict. Now you can decide how to put it right.

[Work through the example](../../../start/computer-to-c/records/15-duplicates.md) · [Previous episode](134-hold-one-row.md) · [Next episode](136-last-empty-slot.md) · [Opening series](index.md)

-->
