<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/190-combine.md

PURPOSE:
Show how to combine changes at different positions with merge-scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we keep both edits and the current order?

**Episode 190** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Start with the current table

*Sara and Sammy look at `merge-scores.c` on the office monitor.*

**Sara** “Sammy, I'd like to keep the new order, but I need one change from each of these versions. Do I have to choose one whole file?”

**Sammy** “Let's see if the changes affect the same position. Start with the order you want to keep. What's the first position in that table?”

## 0:25–1:15 · Match by position

*Show [Match by position](../../../assets/illustrations/c-workshop/score-series/edit-28-trace.svg) on @image1. Highlight the source of each changed value.*

**Sara** “Position three. It was 72 and it's still 72 here, but the incoming score is 33. So that's the change I want from the other table.”

**Sammy** “Good. We'll make that change in the draft. Now go down one line. Find position one in the original and the incoming table. What do they both say?”

**Sara** “Seventy-two. The current table says 73. That's the one I want to keep. And position two hasn't changed anywhere.”

## 1:15–2:20 · Check the order and scores

*Show [Check the order and scores](../../../assets/illustrations/c-workshop/score-series/edit-28-result.svg) on @image1. Read the left column first and the right column second.*

**Sammy** “Let's print the draft. Check the positions first. Three, one, two. And now read the scores alongside them. Did we keep the two changes you asked for?”

**Sara** “Yes. I've got 33 for position three and 73 for position one. But I only saw you make one assignment inside the loop.”

**Sammy** “That's because we started with a copy of the current table. Your change to position one was already there. Now try making two different changes to position three. Watch where the function stops.”

[Follow the written steps](../../../start/computer-to-c/editing/28-combine.md) · [Previous episode](189-verdict.md) · [Next episode](191-resolution.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the picture of the lift go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the picture of the lift go?

**Episode 190** · Target 2:35 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Apply agreed notes to a copy of the latest edition in its current order.

## 0:00–0:34 · One picture short

*Sara (@image5) carries a four-picture proof over to Sammy (@image2). Adam (@image4) has three prints spread out on the table.*

**Sara.** Adam, where’s the lift?

**Adam.** Round the corner on the left.

**Sara.** Thank you. I meant the photograph of the lift.

**Sammy.** I was waiting for that. Adam, which list did you take those pictures from?

**Adam.** The original. I thought we needed the original to work out what had changed.

**Sammy.** You’re absolutely right. We do. But there’s another question we haven’t answered yet.

## 0:34–1:18 · Two jobs

**Screen shot · Office display**

Load [caption-combine-desk.png](../../../assets/illustrations/office-video/caption-combine-desk.png) as @image1.

![The latest order has 12 at the top and a fourth photo of the lift.](../../../assets/illustrations/office-video/caption-combine-desk.png)

*Show @image1 on the office monitor. Let Sara look for 17 on the left before showing the right.*

*Sammy (@image2) asks Adam (@image4) to arrange the prints in the order shown on the right.*

**Sammy.** Which list tells us what Sara was looking at when she wrote her notes?

**Adam.** The first one.

**Sammy.** And which list tells you what the exhibition looks like today?

**Adam.** The one on the right. That’s got four pictures. I see where I went wrong.

**Sara.** And the door’s the cover again. We moved it this morning.

**Sammy.** Right. If we simply put the new words on the old sheet, we’d lose the new picture and the new order.

## 1:18–2:13 · One change survives

**Screen shot · Full-screen insert**

Load [caption-combine-result.png](../../../assets/illustrations/office-video/caption-combine-result.png) as @image1.

![Eight receives a new caption while the cover and the lift stay in place.](../../../assets/illustrations/office-video/caption-combine-result.png)

*Cut to @image1 full screen. Hold the top and bottom rows in view and point to East entry.*

*Adam (@image4) places a fourth print beside the others.*

**Sammy.** Now which instructions have already been carried out?

**Sara.** West door and Loading bay are both there.

**Sammy.** And which one do we actually need to do?

**Adam.** Eight. That’s the one that wants to say East entry.

**Sammy.** Good. Put those words underneath it. Now count your pictures.

**Adam.** Four. Twelve at the front and seventeen at the back.

**Sara.** I’m going to check number five as well. They’d already changed the loading bay before we got here.

**Sammy.** Good idea. We want their corrections to survive along with ours.

**Adam.** It still says Loading bay. All four are where we want them.

## 2:13–2:35 · A complete check

*Sara (@image5) clips the list to the four prints.*

**Sara.** The one with the new name is right, and the photograph I didn’t mention is still there.

**Sammy.** Exactly. Remember to check what you wanted to keep as well as what you wanted to change.

[Work through the example](../../../start/computer-to-c/editing/28-combine.md) · [Previous episode](189-verdict.md) · [Next episode](191-resolution.md) · [Opening series](index.md)

-->
