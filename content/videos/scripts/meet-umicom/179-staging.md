<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/179-staging.md

PURPOSE:
Show how to apply a group of edits together with stage-changes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can the first score stay at 72 after an assignment?

**Episode 179** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Trace the temporary table

*Adam and Sammy look at `stage-changes.c` on the office monitor.*

**Adam** “Sammy, stop there a minute. You've just put 33 in the first position. How can the answer at the bottom still say 72?”

**Sammy** “Let's slow it down. I've got two columns here. Put your finger on the one that says current. Keep it there while I go through the first change.”

## 0:25–1:15 · Follow the first score

*Show [Follow the first score](../../../assets/illustrations/c-workshop/score-series/edit-15-trace.svg) on @image1. Keep the current table on screen as the draft changes.*

**Adam** “All right. The 33 has gone into the column on the right. That's the draft. So the original on the left still says 72.”

**Sammy** “Now we get to the second request. We're looking for position three. Have a look through this particular table and tell me where it is.”

**Adam** “I can't find it. You've only put positions one and two in this example. So we can't finish the second change. Does it undo the first one now?”

## 1:15–2:20 · Check the caller’s table

*Show [Check the caller’s table](../../../assets/illustrations/c-workshop/score-series/edit-15-result.svg) on @image1. Read the first score after the failed second lookup.*

**Sammy** “Have another look at your finger. The number under it is still 72. We haven't touched that table yet. All we have to do is leave the function without copying the draft back.”

**Adam** “I see it. The line that copies the table is underneath the loop. If I put it inside the loop, the first change would already have gone through.”

**Sammy** “Exactly. Leave it underneath. Now change the second request to position two and try it again. This time both lookups should succeed. Watch what happens to that first score.”

[Follow the written steps](../../../start/computer-to-c/editing/15-staging.md) · [Previous episode](178-plan.md) · [Next episode](180-difference.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the second picture is missing?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the second picture is missing?

**Episode 179** · Target 2:33 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Make all requested changes to a working copy before exposing any of them.

## 0:00–0:33 · One good change

*Islam (@image3) hands Sammy (@image2) the corrected labels in an envelope. Sara (@image5) opens it.*

**Sara.** First one’s easy. Twelve, West door. Done. Next one’s ninety nine.

**Islam.** Ninety nine? We’ve only got three photographs.

**Sammy.** That doesn’t rule it out. The numbers came from the photographer. Let’s have a look.

**Sara.** Five, eight and twelve. No ninety nine.

**Islam.** Can you leave the whole thing as it was until I check which set she sent me?

## 0:33–1:13 · Two sheets

**Screen shot · Office display**

Load [caption-staging-desk.png](../../../assets/illustrations/office-video/caption-staging-desk.png) as @image1.

![Only the private draft has the new door caption.](../../../assets/illustrations/office-video/caption-staging-desk.png)

*Show @image1 on the office monitor. Keep both copies on screen until the next request arrives.*

*Sammy (@image2) takes two prints out of the tray and writes Draft across one of them.*

**Sammy.** Sara, when you said done, which piece of paper were you writing on?

**Sara.** The one you’ve marked Draft.

**Sammy.** Good. Read me the last line on your copy.

**Sara.** West door.

**Sammy.** And what can Islam see on the other one?

**Islam.** Door A. So she’s done the work, but you haven’t handed me the new sheet.

**Sammy.** Exactly. We’ll only do that when we’ve been able to go through the whole envelope.

## 1:13–2:12 · Put the pencil down

**Screen shot · Full-screen insert**

Load [caption-staging-result.png](../../../assets/illustrations/office-video/caption-staging-result.png) as @image1.

![Picture 99 is missing and the displayed copy still has Door A.](../../../assets/illustrations/office-video/caption-staging-result.png)

*Cut to @image1 full screen. Reveal the original caption at the bottom of the right pane.*

*Sara (@image5) points to the second correction and then to the last line of the catalogue.*

**Sara.** What happens to the first correction now?

**Sammy.** It’s still on that working copy when we discover the problem. But we leave the function before it hands that copy over.

**Islam.** Which means if I look at twelve now, I’ve still got the old wording.

**Sammy.** Exactly. And there’s a number at the top of the screen. That’s what I’d like you to check with the photographer.

**Islam.** Do I need to make a note of which ones we’d already done?

**Sammy.** No. Start from the first correction when the right page arrives. There’s nothing half finished on the copy you’re looking at.

**Sara.** That’ll save me guessing where I stopped.

## 2:12–2:33 · The right envelope

*Islam (@image3) returns with the notes for five and twelve.*

**Islam.** I had the wrong page. Can you use this one?

**Sara.** That explains it. I’ll start again from the original.

**Sammy.** Good. Before we print anything, let’s work out how many labels actually need replacing.

[Work through the example](../../../start/computer-to-c/editing/15-staging.md) · [Previous episode](178-plan.md) · [Next episode](180-difference.md) · [Opening series](index.md)

-->
