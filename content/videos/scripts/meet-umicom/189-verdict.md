<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/189-verdict.md

PURPOSE:
Show how to explain a decision with switch with explain-action.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which two changes need a review?

**Episode 189** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Match the case label

*Islam and Sammy look at `explain-action.c` on the office monitor.*

**Islam** “Sammy, I can follow the four answers in the function, but when I'm looking at the results, I'd like to see what I'm supposed to do next.”

**Sammy** “Let's put the decision into words. Here's a switch statement. Have a look at the first case. If the two later scores are the same, what will we print?”

## 0:25–1:15 · Read the three values in order

*Show [Read the three values in order](../../../assets/illustrations/c-workshop/score-series/edit-27-trace.svg) on @image1. Pause before revealing the final choice.*

**Islam** “Agree. Then the next one's Keep current and the one after that says Take incoming. I'm interested in that last one. When would it ask me to review both?”

**Sammy** “Let's read the numbers on the last line. We started with 72. The current score has changed to 73. The incoming score has changed to 33. Can you pick one using our earlier rule?”

**Islam** “No, because neither one is the original value and they don't agree with each other. I'd want to check both changes before I decided.”

## 1:15–2:20 · Display the decision

*Show [Display the decision](../../../assets/illustrations/c-workshop/score-series/edit-27-result.svg) on @image1. Replace one value and point to the changed message.*

**Sammy** “And that's what the last message is telling us. Now, did you notice I haven't written break after each case? Follow what happens when we find a match.”

**Islam** “You're returning the words straight away. We've already left the function, so we can't carry on into the next case.”

**Sammy** “Exactly. Change just that last 33 to 73 and run it again. Keep your eye on the last message. Which case are we going to reach now?”

[Follow the written steps](../../../start/computer-to-c/editing/27-verdict.md) · [Previous episode](188-missing-id.md) · [Next episode](190-combine.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I see which changes need my attention?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I see which changes need my attention?

**Episode 189** · Target 2:38 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read all the requests and give a separate reason for each outcome.

## 0:00–0:37 · A queue at the desk

*Islam (@image3) puts three notes in front of Sammy (@image2) and starts to read the first one.*

**Islam.** Twelve. Ah, we’ve got a problem with that one. I’ll come back when I’ve sorted it out.

**Sammy.** Hang on a minute. While you’re here, can I see the other two?

**Islam.** I thought you wanted me to stop if anything was wrong.

**Sammy.** Before we change the catalogue, yes. But if you’re going to ring the photographer, wouldn’t you like to ask her everything in one call?

## 0:37–1:20 · Read the whole envelope

**Screen shot · Office display**

Load [caption-verdict-desk.png](../../../assets/illustrations/office-video/caption-verdict-desk.png) as @image1.

![The later catalogue adds photo 17 and already uses Loading bay.](../../../assets/illustrations/office-video/caption-verdict-desk.png)

*Show @image1 on the office monitor. Keep a finger on number 17 while reading down the notes.*

*Sammy (@image2) arranges the requests beside the latest catalogue.*

**Islam.** I’ve got three notes. Why are there four pictures now?

**Sammy.** They’ve added a photograph of the lift. Has anybody asked us to change the name of that one?

**Islam.** No. It hasn’t got a slip.

**Sammy.** Right. We’ll go through the slips. Start with twelve.

**Islam.** Sara wants West door. The original said Door A. Somebody’s changed it to Staff door.

**Sammy.** So we’ve got one question. Carry on.

**Islam.** Five. Loading bay. Oh, that’s been done already.

## 1:20–2:15 · Count the decisions

**Screen shot · Full-screen insert**

Load [caption-verdict-result.png](../../../assets/illustrations/office-video/caption-verdict-result.png) as @image1.

![One conflict does not stop the report for the other two notes.](../../../assets/illustrations/office-video/caption-verdict-result.png)

*Cut to @image1 full screen. Trace each request across the report. Leave the question count on screen.*

*Islam (@image3) points to the last reply.*

**Sammy.** Have a look at eight in the original. Does the latest sheet still have those same words?

**Islam.** Yes, East comma door. We’re asking for East entry. Nothing else has changed on that one.

**Sammy.** Good. That’s ready. How many questions are you taking to the photographer?

**Islam.** Just one. Three requests, three replies, one question.

**Sammy.** If we’d stopped reading at the first disagreement, what would you know about the others?

**Islam.** Nothing. I might have had to ring back twice more. I’ll take the complete report with me.

**Sammy.** And take the original, in case she asks what was there before.

## 2:15–2:38 · Put the pen down

*Sammy (@image2) hands the envelope back without writing on the catalogue.*

**Islam.** And while I’m on the phone, are you going to change eight?

**Sammy.** No. I’m happy to tell you what I could change. I’ll wait for you to come back before I put the whole lot through.

[Work through the example](../../../start/computer-to-c/editing/27-verdict.md) · [Previous episode](188-missing-id.md) · [Next episode](190-combine.md) · [Opening series](index.md)

-->
