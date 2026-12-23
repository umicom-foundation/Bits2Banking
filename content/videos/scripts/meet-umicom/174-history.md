<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/174-history.md

PURPOSE:
Show how to keep one step of Undo and Redo with redo-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a new edit change what I can redo?

**Episode 174** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Swap without losing a value

*Islam and Sammy look at `redo-score.c` on the office monitor.*

**Islam** “Sammy, I changed 72 to 33 and then pressed Undo. I could put the 33 back with Redo. But as soon as I entered 73, I lost that option. Why?”

**Sammy** “Let's follow the two numbers we're keeping. Just after the first change, we have 33 on the screen and 72 saved. What happens when we swap them?”

## 0:25–1:15 · Follow the available direction

*Show [Follow the available direction](../../../assets/illustrations/c-workshop/score-series/edit-10-trace.svg) on @image1. Point to the two values as they exchange places.*

**Islam** “I'm looking at 72 again. And now 33 is the one we've kept. So Redo could just swap them back.”

**Sammy** “Exactly. Watch the little variable called saved. We put one number there while we move the other one across. Otherwise we'd end up with two copies of the same number.”

**Islam** “Right, I can see the first swap and the second one. Now we've gone back to 72 once more. This is where I entered 73.”

## 1:15–2:20 · Try Redo after another edit

*Show [Try Redo after another edit](../../../assets/illustrations/c-workshop/score-series/edit-10-result.svg) on @image1. Hold the final line while comparing the two possible next actions.*

**Sammy** “Let's do that. The current score becomes 73 and we save the 72 we just replaced. Point to the 33 for me. Where is it now?”

**Islam** “It's gone. We've only kept those two numbers. So I can undo the 73, but I can't bring the old 33 back with Redo.”

**Sammy** “That's how this one-step version works. Try entering a hundred and one instead. That change should be declined. Check whether you can still put the 33 back afterwards.”

[Follow the written steps](../../../start/computer-to-c/editing/10-history.md) · [Previous episode](173-undo.md) · [Next episode](175-typing.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did Redo disappear?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did Redo disappear?

**Episode 174** · Target 2:33 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Remember which direction is available and replace an abandoned edit.

## 0:00–0:28 · The missing button

*Islam (@image3) taps the air above a practice toolbar. Adam (@image4) leans across to see it.*

**Islam.** It was there a minute ago.

**Adam.** What was?

**Islam.** Redo. I went back to Staff door, changed it to Staff only and now I can’t get Staff gate back.

**Sammy.** Let me show you what we asked the computer to remember. Adam, give me one of those little plastic sleeves.

## 0:28–1:11 · One place for a slip

**Screen shot · Office display**

Load [caption-history-desk.png](../../../assets/illustrations/office-video/caption-history-desk.png) as @image1.

![Undo makes Redo available. Moving forward again restores Undo.](../../../assets/illustrations/office-video/caption-history-desk.png)

*Show @image1 on the office monitor. Hold on the middle line with Redo available.*

*Sammy (@image2) slips a change card into the sleeve and flips it over.*

**Sammy.** On this side I’ve got the change from Door to Gate. I’ve just made that change. Can I make it again?

**Adam.** You’re already on Gate. You can go back though.

**Sammy.** Exactly. I’ll go back. Now which way can I go?

**Islam.** Forward to Gate. That’s when I had Redo.

**Sammy.** Good. In the program we keep a number to tell us which side we’re on. One if we’ve made the change. Zero if we’ve undone it.

## 1:11–2:08 · A new instruction

**Screen shot · Full-screen insert**

Load [caption-history-result.png](../../../assets/illustrations/office-video/caption-history-result.png) as @image1.

![The new choice replaces Staff gate in the one-step history.](../../../assets/illustrations/office-video/caption-history-result.png)

*Cut to @image1 full screen. Slide the new slip over the previous one.*

*Islam (@image3) hands Sammy (@image2) the replacement caption.*

**Sammy.** Now you’ve given me a different instruction. Which two names go on the new slip?

**Islam.** Staff door and Staff only.

**Sammy.** Right. Once we’ve checked that change and made it, I’ll put the new slip in the sleeve.

**Adam.** So the old slip’s gone. There isn’t room for both.

**Sammy.** Exactly. That’s the decision we made for this little editor. We keep one change.

**Adam.** What if I make a mistake in the new name and it’s too long?

**Sammy.** I keep the old slip until I know I’ve accepted the new one. If I turn your new name down, you’ve still got the other choice.

## 2:08–2:33 · Check the way back

*Adam (@image4) turns the new slip over.*

**Adam.** If I press Undo now, where do I end up?

**Islam.** Staff door. That’s where I was when I typed Staff only.

**Sammy.** Right. And speaking of typing, I think it’s about time we let you enter a title while the program’s running.

[Work through the example](../../../start/computer-to-c/editing/10-history.md) · [Previous episode](173-undo.md) · [Next episode](175-typing.md) · [Opening series](index.md)

-->
