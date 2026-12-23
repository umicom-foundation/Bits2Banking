<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/172-conflict.md

PURPOSE:
Show how to check the original value before writing with check-before-edit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the score changed during the review?

**Episode 172** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Compare the two readings

*Sara and Sammy look at `check-before-edit.c` on the office monitor.*

**Sara** “Sammy, when I started checking this score it was 72. Now the screen says 73. I've still got 33 ready to go in. Which number am I about to replace?”

**Sammy** “That's a good reason to stop for a moment. Let's show the two readings together. Here's the copy you made at the beginning. Read out the position and the score.”

## 0:25–1:15 · Compare what was reviewed

*Show [Compare what was reviewed](../../../assets/illustrations/c-workshop/score-series/edit-08-trace.svg) on @image1. Compare the original and current values before showing the proposal.*

**Sara** “Position three, 72. And the current one is position three, 73. I can see where you've changed it in the program, just before the call.”

**Sammy** “Yes. I put that assignment there so we can reproduce the difference every time. If we only checked the position, what would happen to that 73?”

**Sara** “We'd replace it with 33. But I'd made my decision when I was looking at 72. I haven't checked the new value yet.”

## 1:15–2:20 · Keep the latest value

*Show [Keep the latest value](../../../assets/illustrations/c-workshop/score-series/edit-08-result.svg) on @image1. Distinguish a declined edit from a failed program check.*

**Sammy** “Exactly. Watch the two comparisons. The positions agree. The scores don't. That takes us straight out of the function before we write anything. What's left in the current record?”

**Sara** “It's still 73. If I take out that one assignment and run it again, the two readings should agree. Then it should accept 33.”

**Sammy** “That's right. Try both versions. We're comparing two readings here. If the score changed and went back to 72 between them, could these two numbers tell us that?”

[Follow the written steps](../../../start/computer-to-c/editing/08-conflict.md) · [Previous episode](171-moved-edit.md) · [Next episode](173-undo.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Whose caption are we about to replace?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Whose caption are we about to replace?

**Episode 172** · Target 2:39 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Refuse to apply an old preview over a different caption.

## 0:00–0:30 · An urgent correction

*Islam (@image3) puts an updated proof in front of Sammy (@image2). Sara (@image5) has the earlier copy in her hand.*

**Islam.** Sammy, we’ve just heard from the photographer. That entrance is for staff. I’ve changed the label.

**Sara.** Oh, I’ve still got West door on mine. I was just going to press Apply.

**Sammy.** Do me a favour. Put both pieces of paper down. Let’s see which bit of information we’re about to lose.

## 0:30–1:11 · Three names

**Screen shot · Office display**

Load [caption-conflict-desk.png](../../../assets/illustrations/office-video/caption-conflict-desk.png) as @image1.

![The pending edit went from Door A to West door. The current sheet says Staff door.](../../../assets/illustrations/office-video/caption-conflict-desk.png)

*Show @image1 on the office monitor. Cover the proposed line and compare the other two.*

*Sammy (@image2) places a ruler under the original line.*

**Sammy.** Sara, when you asked to change the title, what did it say?

**Sara.** Door A.

**Sammy.** And what did you want it to say?

**Sara.** West door.

**Sammy.** Islam, what does it say in the catalogue right now?

**Islam.** Staff door. We mustn’t send visitors round there.

**Sammy.** All three have number twelve on them. Is checking the number enough this time?

**Sara.** No. If I press Apply I’ll wipe out the change Islam just made.

## 1:11–2:14 · Stop before the assignment

**Screen shot · Full-screen insert**

Load [caption-conflict-result.png](../../../assets/illustrations/office-video/caption-conflict-result.png) as @image1.

![The program reports the three titles and retains Staff door.](../../../assets/illustrations/office-video/caption-conflict-result.png)

*Cut to @image1 full screen. Pause on Staff door before asking what to do next.*

*Sara (@image5) reads out the message on the terminal.*

**Sara.** Review again. That’s actually quite helpful. I can see why it stopped.

**Sammy.** Follow the order with me. It finds twelve. It looks at the name you started with. Then it checks what’s there today. Do they agree?

**Islam.** No. So which name does it keep?

**Sammy.** Have a look at the current line.

**Islam.** Staff door. Good.

**Sara.** Does that tell you everybody who’s changed it?

**Sammy.** No. All I can tell you from these two copies is whether the words agree now.

**Islam.** Suppose I change it back to Door A before you check?

**Sammy.** Then the two copies will agree again. If we needed to know what happened in between, we’d have to keep a history as well.

## 2:14–2:39 · A new proof

*Sara (@image5) takes a clean slip from the printer.*

**Sara.** All right, I’ll start from Staff door. Can I still see what I put before?

**Sammy.** It’s there on your first proof. Keep it. There’s something else we can do with that pair of names, even after we’ve accepted a change.

[Work through the example](../../../start/computer-to-c/editing/08-conflict.md) · [Previous episode](171-moved-edit.md) · [Next episode](173-undo.md) · [Opening series](index.md)

-->
