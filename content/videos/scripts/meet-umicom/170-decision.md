<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/170-decision.md

PURPOSE:
Show how to apply or cancel a proposed score with apply-choice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does Cancel actually have to do?

**Episode 170** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Decide before writing

*Adam and Sammy look at `apply-choice.c` on the office monitor.*

**Adam** “Sammy, when I press Cancel, how does the program put my old score back? I can't find a line anywhere that changes it back to 72.”

**Sammy** “Well spotted. Look at the first two numbers. The 72 is the current score. The 33 is the one we're considering. Have we actually changed the current score yet?”

## 0:25–1:15 · Find the only write

*Show [Find the only write](../../../assets/illustrations/c-workshop/score-series/edit-06-trace.svg) on @image1. Trace the two early returns before the assignment.*

**Adam** “No. We're passing them both to the function. And I've got Cancel at the end of the first call. Does it stop there?”

**Sammy** “Follow the first condition. We're asking whether the choice is different from Apply. It is, so we return straight away. Look how far down the page the assignment is.”

**Adam** “We never got there. So there's nothing to put back. What about the next one? That says Apply, but the score is 101.”

## 1:15–2:20 · Separate a decision from program status

*Show [Separate a decision from program status](../../../assets/illustrations/c-workshop/score-series/edit-06-result.svg) on @image1. Point to the unchanged score twice and then the accepted edit.*

**Sammy** “Let's follow that as well. The choice is fine. Now check the range. A hundred is allowed. A hundred and one takes us straight back out. Watch the first two results.”

**Adam** “They're both 72. And now the third one says 33. Why does the last line underneath say zero if that change worked?”

**Sammy** “That's the result of the whole program. We expected two requests to be declined and one to go through. Zero tells us the checks agreed. Try it again with exactly a hundred.”

[Follow the written steps](../../../start/computer-to-c/editing/06-decision.md) · [Previous episode](169-same.md) · [Next episode](171-moved-edit.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If I press Cancel, what has to go back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If I press Cancel, what has to go back?

**Episode 170** · Target 2:39 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a proposed change apart from the current picture until the reader chooses Apply.

## 0:00–0:33 · Two buttons

*Sara (@image5) brings Sammy (@image2) a photograph of the west entrance. He puts the old proof beside it.*

**Sara.** Hey Sammy, can we call this West door? If I’m standing outside I can’t see the A until I’ve opened it.

**Sammy.** That’s a good point. I’ll put it up on the screen for you.

**Sara.** Can you give me a Cancel button as well?

**Sammy.** Of course. What would you like it to do?

**Sara.** Change it back.

**Sammy.** Back from what?

## 0:33–1:19 · Look at the desk

**Screen shot · Office display**

Load [caption-decision-desk.png](../../../assets/illustrations/office-video/caption-decision-desk.png) as @image1.

![Picture 12 appears twice, once with the current title and once with the proposed title.](../../../assets/illustrations/office-video/caption-decision-desk.png)

*Show @image1 on the office monitor. Keep the left hand proof on the desk.*

*Sammy (@image2) holds the proposed caption just below the print.*

**Sara.** From West door back to Door A.

**Sammy.** Have a look at the one on the desk. What does that say?

**Sara.** Door A.

**Sammy.** And this one I’m holding?

**Sara.** West door.

**Sammy.** Right. I’ve got a little record of the change here. It tells me what you had and what you’d like instead. I haven’t touched the catalogue yet.

**Sara.** So if I say cancel, you could just put your piece of paper down.

**Sammy.** Exactly. Watch what happens when we do it in C.

## 1:19–2:14 · Two decisions

**Screen shot · Full-screen insert**

Load [caption-decision-result.png](../../../assets/illustrations/office-video/caption-decision-result.png) as @image1.

![Cancel keeps Door A and Apply selects West door in memory.](../../../assets/illustrations/office-video/caption-decision-result.png)

*Cut to @image1 full screen. Cover the final lines at first. Ask which one changes.*

*Sara (@image5) reads the words at the top of each terminal.*

**Sammy.** We haven’t made the buttons yet. We’ll type the two words for now. Which one would you like to try first?

**Sara.** Cancel. I want to make sure you’re keeping the old one.

**Sammy.** There you go. And if you like the new wording?

**Sara.** Apply. That’s when you put the new picture record in the catalogue.

**Sammy.** Exactly. Just one assignment does it.

**Sara.** I can’t see a line for changing it back.

**Sammy.** You don’t need one. Cover the line that puts the new picture in. Read straight past it to the last line. That’s what happens when you cancel.

## 2:14–2:39 · A moving target

*Islam (@image3) holds up a new running order.*

**Islam.** Before you press anything, I’ve moved the cover picture again.

**Sara.** You’re joking. Is that going to change somebody else’s label?

**Sammy.** It might if we remembered the position. What did we keep from last time?

**Sara.** Twelve. Find twelve again before you change anything.

[Work through the example](../../../start/computer-to-c/editing/06-decision.md) · [Previous episode](169-same.md) · [Next episode](171-moved-edit.md) · [Opening series](index.md)

-->
