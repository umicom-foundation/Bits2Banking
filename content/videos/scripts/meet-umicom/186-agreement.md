<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/186-agreement.md

PURPOSE:
Show how to recognise a change already present with already-applied.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do we need to apply the same change twice?

**Episode 186** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Name the four outcomes

*Islam and Sammy look at `already-applied.c` on the office monitor.*

**Islam** “Sammy, I was just about to change 72 to 33, but the current file already says 33. Do I need to go through the change again?”

**Sammy** “Let's see. I'll cover the original number for a moment. Tell me what you have in the two columns you can still see.”

## 0:25–1:15 · Compare the two later readings

*Show [Compare the two later readings](../../../assets/illustrations/c-workshop/score-series/edit-24-trace.svg) on @image1. Cover the original score and compare the other two.*

**Islam** “Thirty-three on the left and 33 on the right. They're the same. But if I look at the original score, both of them have changed.”

**Sammy** “They have. And they've arrived at the same answer. That's the first question our function asks. Do the two later readings agree with each other?”

**Islam** “So it doesn't need to work out who got there first. It can just leave the current value alone. Is that what the first return is for?”

## 1:15–2:20 · Check the returned choice

*Show [Check the returned choice](../../../assets/illustrations/c-workshop/score-series/edit-24-result.svg) on @image1. Show that both changed and unchanged values can agree.*

**Sammy** “Exactly. Follow it back to the line that prints the result. We're checking whether the answer we got was Agree. What would you expect if all three numbers were 72?”

**Islam** “I'd still say they agree. Nothing has changed this time, but the two numbers we're looking at are still equal.”

**Sammy** “Let's run both cases. There you are. They give us the same decision for two different reasons. Keep both of those examples handy. They'll come in useful when we check that the function works the way we intended.”

[Follow the written steps](../../../start/computer-to-c/editing/24-agreement.md) · [Previous episode](185-three-copies.md) · [Next episode](187-old-note.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if we both made the same correction?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if we both made the same correction?

**Episode 186** · Target 2:32 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare two independent changes with each other before raising a conflict.

## 0:00–0:32 · A pleasant surprise

*Sara (@image5) turns over her proof. Islam (@image3) holds hers up beside it. Sammy (@image2) looks from one to the other.*

**Sara.** Well, we’ve both written West door.

**Islam.** For once we’ve agreed on something without even speaking to each other.

**Sammy.** Excellent. Now let me show you why a computer might still ask us to settle an argument we haven’t had.

**Sara.** Because last time we got two ones?

**Sammy.** Exactly. Let’s see what those two ones were actually telling us.

## 0:32–1:14 · Two ways down the page

**Screen shot · Office display**

Load [caption-agreement-desk.png](../../../assets/illustrations/office-video/caption-agreement-desk.png) as @image1.

![Both people started with Door A and chose West door independently.](../../../assets/illustrations/office-video/caption-agreement-desk.png)

*Show @image1 on the office monitor. Hold the original names in view before pointing at the pair of new ones.*

*Sammy (@image2) follows each column from the old title to the new one.*

**Sammy.** Sara, did you change the original?

**Sara.** Yes.

**Sammy.** Islam, did you?

**Islam.** Yes.

**Sammy.** Right. I’ve asked you both a perfectly sensible question. There’s another one I forgot to ask. Read the bottom line straight across for me.

**Sara.** West door, West door. They’re identical.

**Sammy.** Good. If I apply your correction to the one Islam’s just brought in, what will anyone see that’s different?

**Islam.** Absolutely nothing.

**Sammy.** So I can tell you the work’s already done.

## 1:14–2:08 · One capital letter

**Screen shot · Full-screen insert**

Load [caption-agreement-result.png](../../../assets/illustrations/office-video/caption-agreement-result.png) as @image1.

![Matching captions need no second edit. A different capital letter requires a decision.](../../../assets/illustrations/office-video/caption-agreement-result.png)

*Cut to @image1 full screen. Move the cursor under the d in each version.*

*Islam (@image3) writes a capital D on her slip.*

**Islam.** What about that?

**Sara.** I’d probably have missed it.

**Sammy.** Put the two words underneath one another. Start at the W and move along until you get to the first different letter.

**Sara.** There. You’ve put a capital D.

**Sammy.** Exactly. The computer can point out that the two names are different. It doesn’t know whether the designer wanted a capital letter.

**Islam.** That’s a question for us, then.

**Sammy.** It is. All I want the program to do is show me the two words together. Once we’ve decided what the spelling should be, we can give it a clear answer.

## 2:08–2:32 · Make a choice

*Sammy (@image2) hands the proof back to Sara (@image5).*

**Sara.** I’ll check the rest of the signs before I decide.

**Sammy.** Good. And while you’re doing that, I’ve got a note here that looks like an instruction to put the old name back. Let’s find out whether it really is.

[Work through the example](../../../start/computer-to-c/editing/24-agreement.md) · [Previous episode](185-three-copies.md) · [Next episode](187-old-note.md) · [Opening series](index.md)

-->
