<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/173-undo.md

PURPOSE:
Show how to undo one accepted change with undo-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we undo a change twice?

**Episode 173** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Save the earlier value

*Adam and Sammy look at `undo-score.c` on the office monitor.*

**Adam** “Hey Sammy, can you show me how Undo works? If I've just replaced 72 with 33, how does the computer know what used to be there?”

**Sammy** “Let's see if you can spot it. Watch the first assignment after the checks. Before we put 33 anywhere, which number are we saving?”

## 0:25–1:15 · Save before assigning

*Show [Save before assigning](../../../assets/illustrations/c-workshop/score-series/edit-09-trace.svg) on @image1. Trace the old current value into the previous field.*

**Adam** “The current score. That's still 72 at this point. So if I swapped those two lines round, I'd be saving the new score twice.”

**Sammy** “Exactly. Now look over to the right. There's a one in the last column. That's our way of saying we've got an earlier value we can use. Why can't we just check whether the previous score is zero?”

**Adam** “Because zero's allowed. If I changed a zero to 33, I'd still want to be able to get my zero back.”

## 1:15–2:20 · Check the second request

*Show [Check the second request](../../../assets/illustrations/c-workshop/score-series/edit-09-result.svg) on @image1. Keep the flag visible as the second request is declined.*

**Sammy** “That's right. Let's ask for Undo. Follow the saved 72 back into the current score. Now look at the last column again. The one has changed to zero.”

**Adam** “But 72 is still sitting in the previous column as well. What happens if I ask it to undo the change again?”

**Sammy** “Let's try it. The second request is declined. The old number is still in memory, but we've used that step. To go back twice we'd have to keep another earlier value.”

[Follow the written steps](../../../start/computer-to-c/editing/09-undo.md) · [Previous episode](172-conflict.md) · [Next episode](174-history.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we take that change back?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we take that change back?

**Episode 173** · Target 2:37 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build an inverse edit and check it before restoring the original.

## 0:00–0:31 · Too late for Cancel

*Islam (@image3) walks back into the office and reaches for the keyboard. Sammy (@image2) looks up.*

**Islam.** Sammy, I’ve changed the word door to gate. Can I cancel that?

**Sammy.** Have you pressed Apply?

**Islam.** Yes. About ten minutes ago.

**Sammy.** Ah, well, that explains why you can’t find the Cancel button. It’s already in the catalogue.

**Islam.** I know. I’ve just seen the photograph again. It’s an ordinary door. Can we undo it?

## 0:31–1:17 · Turn the slip around

**Screen shot · Office display**

Load [caption-undo-desk.png](../../../assets/illustrations/office-video/caption-undo-desk.png) as @image1.

![The accepted title is the starting point of Undo.](../../../assets/illustrations/office-video/caption-undo-desk.png)

*Show @image1 on the office monitor. Use a finger to join the two Staff gate labels.*

*Sammy (@image2) draws an arrow between the old and new captions.*

**Sammy.** Here’s the change we kept. Read it from left to right.

**Islam.** I started with Staff door and I finished with Staff gate.

**Sammy.** Right. If you want to go back, what do you expect to see on the screen before you start?

**Islam.** Staff gate.

**Sammy.** And what do you want to put in its place?

**Islam.** Staff door. You’ve just turned my change around.

**Sammy.** Exactly. That’s why I kept both of those names. I can give the same program another job to do.

## 1:17–2:14 · Try a later edit

**Screen shot · Full-screen insert**

Load [caption-undo-result.png](../../../assets/illustrations/office-video/caption-undo-result.png) as @image1.

![The second run finds a lower-case s and refuses to undo.](../../../assets/illustrations/office-video/caption-undo-result.png)

*Cut to @image1 full screen. Zoom in on the two spellings of Staff.*

*Islam (@image3) reads the two results. Sammy (@image2) asks her to inspect the capital letter.*

**Islam.** That worked. Why have you got another example over here?

**Sammy.** Suppose Sara’s been through the list since you left and started changing all the capitals to small letters.

**Islam.** Oh, you’d be undoing her work as well as mine.

**Sammy.** That’s right. Can you spot the difference?

**Islam.** Just the s. So it won’t put the old one back unless it finds what I left.

**Sammy.** If I handed you that return slip a second time, would it still work?

**Islam.** No. The first time I used it, I went back to Door. The second time you’d be looking for Gate and it wouldn’t be there.

## 2:14–2:37 · Keep the proof

*Sammy (@image2) places the original slip in a tray.*

**Islam.** Are you going to throw that away now?

**Sammy.** No. I know you. In about another ten minutes you’ll want to do it again.

**Islam.** Actually, while you’re there, could you show me both versions one more time?

[Work through the example](../../../start/computer-to-c/editing/09-undo.md) · [Previous episode](172-conflict.md) · [Next episode](174-history.md) · [Opening series](index.md)

-->
