<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/169-same.md

PURPOSE:
Show how to compare both fields before an edit with compare-result.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do two scores of 72 mean the records match?

**Episode 169** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check one condition at a time

*Sara and Sammy look at `compare-result.c` on the office monitor.*

**Sara** “Sammy, I'm comparing two records and the program says they're the same. I can see a 72 in both of them, but one says position one and the other says three.”

**Sammy** “Let's go back to the question we're asking. Are we trying to find everyone with a particular score, or are we checking whether this whole record is unchanged?”

## 0:25–1:15 · Keep one difference per check

*Show [Keep one difference per check](../../../assets/illustrations/c-workshop/score-series/edit-05-trace.svg) on @image1. Cover the score column and identify the change in position.*

**Sara** “The whole record. I want to know whether the copy I've got in front of me still matches the one I selected.”

**Sammy** “Right. Let's start with a copy we haven't touched. Check the positions. Now check the scores. Both comparisons agree. Look at the two ampersands between them. We need both answers to be yes.”

**Sara** “I'll change the position to one and leave the score alone. The second comparison still agrees, but the first one doesn't. So I should get zero.”

## 1:15–2:20 · Read one answer per comparison

*Show [Read one answer per comparison](../../../assets/illustrations/c-workshop/score-series/edit-05-result.svg) on @image1. Reveal the final comparison after the draft has been reset.*

**Sammy** “Let's run it. There you are. Now, before we change the score, why do you think I've copied the original into the draft again?”

**Sara** “Because otherwise I'd have two differences. I wouldn't know whether changing the score on its own was enough to give me zero.”

**Sammy** “Precisely. Try taking the position check out for a moment. The middle answer will change. That one line of output tells you which mistake the shorter comparison would have missed.”

[Follow the written steps](../../../start/computer-to-c/editing/05-same.md) · [Previous episode](168-fit.md) · [Next episode](170-decision.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the editor asking me to save again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the editor asking me to save again?

**Episode 169** · Target 2:38 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the picture number and the visible text separately.

## 0:00–0:36 · A persistent dot

*Islam (@image3) points to the little dot on a practice editor tab. Sammy (@image2) pulls up a chair.*

**Islam.** Sammy, can you tell me what I’m supposed to save?

**Sammy.** What have you changed?

**Islam.** I made the D a small d. Then I decided it looked better the way it was. I put the capital back and it’s still asking me to save.

**Sammy.** So the editor remembers you’ve typed something. Shall we get it to look at what you’ve actually left on the screen?

## 0:36–1:36 · Read both labels

**Screen shot · Office display**

Load [caption-same-desk.png](../../../assets/illustrations/office-video/caption-same-desk.png) as @image1.

![Three comparisons change the case, restore the title and change the ID.](../../../assets/illustrations/office-video/caption-same-desk.png)

*Show @image1 on the office monitor. Trace the middle row after the capital D returns.*

*Sammy (@image2) asks Islam (@image3) to compare the left and right columns.*

**Sammy.** Take the top pair. Would you print those two labels as they are and say they’re identical?

**Islam.** No, one starts with a small letter.

**Sammy.** Now go down one. That’s after you put it back.

**Islam.** They’re exactly the same. Even the number.

**Sammy.** Good. What about the last one?

**Islam.** Same word again. Oh, wait. Different number. That’s the other photograph of the dock.

**Sammy.** Exactly. We need to check both parts.

**Islam.** I keep wanting to compare just the two names.

**Sammy.** Imagine you’ve got a photograph of the dock at sunrise and another one taken after dark. You’ve given them both the same name. Would you want to swap the prints?

**Islam.** Definitely not.

## 1:36–2:14 · A surprising zero

**Screen shot · Full-screen insert**

Load [caption-same-result.png](../../../assets/illustrations/office-video/caption-same-result.png) as @image1.

![Only the middle pair agrees on both number and spelling.](../../../assets/illustrations/office-video/caption-same-result.png)

*Cut to @image1 full screen. Point to the last ID before revealing the last zero.*

*Islam (@image3) points to the comparison in the source listing.*

**Islam.** You said the computer gives me a zero when the words match. Why have you got a one in the middle?

**Sammy.** Good question. The function that compares the words gives me zero. Now I’m asking another question. Is that answer equal to zero?

**Islam.** Yes.

**Sammy.** And did the picture numbers match?

**Islam.** Yes again. Ah, so the one means both things are true.

## 2:14–2:38 · The dot disappears

*Sammy (@image2) sets the accepted proof beside the keyboard.*

**Islam.** So now if I put the capital back, I can get rid of that dot.

**Sammy.** That’s right. You can type all afternoon. At the end of it, show me what’s actually changed. That’s the bit I want to review.

[Work through the example](../../../start/computer-to-c/editing/05-same.md) · [Previous episode](168-fit.md) · [Next episode](170-decision.md) · [Opening series](index.md)

-->
