<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/330-undo-one-edit.md

PURPOSE:
Show how to undo one change to an array of structures with undo-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What exactly do I copy before I change a name?

**Episode 330** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Identify what belongs to the table

*Sara and Sammy look at `undo-label.c` on the office monitor.*

**Sara** “Sammy, can I put the old name back without having to type it again? I want to try making a change and then undoing it.”

**Sammy** “Yes. Just before we change anything, let's copy the table. Tell me what's inside the structure we're copying.”

## 0:25–1:15 · Follow the saved table

*Show [Follow the saved table](../../../assets/illustrations/c-workshop/score-series/named-18-trace.svg) on @image1. Trace the two arrays and locate the one that did not change.*

**Sara** “There's the count, then the array of entries. And inside each entry there's a name and a line number. Are the actual letters in there as well?”

**Sammy** “They are. Look for the square brackets where we declared the name. We've given each row its own character array. Now let's change average to division in the working table.”

**Sara** “I can see division in the first line of the output. What's the second one going to show? We made that copy before we changed anything.”

## 1:15–2:20 · Read the three states

*Show [Read the three states](../../../assets/illustrations/c-workshop/score-series/named-18-result.svg) on @image1. Compare the edited and saved strings before revealing the restored row.*

**Sammy** “Read it. There's the earlier spelling. All we need to do for this one Undo is assign that saved table back to the working one.”

**Sara** “Average, line ten. Would the same thing work if I just kept a couple of pointers to the names like I did before?”

**Sammy** “You'd have to be careful. Two pointers could still be looking at the same letters. Here we've copied the letters themselves. Put both tables side by side and see which one changes when you make the edit.”

[Follow the written steps](../../../start/computer-to-c/named-marks/18-undo-one-edit.md) · [Previous episode](329-look-again.md) · [Next episode](331-type-a-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you put the list back the way it was?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you put the list back the way it was?

**Episode 330** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a copy before editing and offer Undo only after a successful change.

## 0:00–0:31 · A second thought

*Islam (@image3) looks at the list and changes her mind. Sammy (@image2) reaches for yesterday’s printout.*

**Islam.** Can I have arrival back please?

**Sammy.** You’ve only just asked me to change it to west.

**Islam.** I know. Then I tried to change the other one as well. It wouldn’t let me, which is probably just as well. Now I want to undo the first change.

**Sammy.** Let’s find out what we need to keep.

## 0:31–1:06 · Which copy matters?

**Screen shot · Office display**

Load [names-undo-one-edit-desk.png](../../../assets/illustrations/office-video/names-undo-one-edit-desk.png) as @image1.

![Keep the first sheet until a new change succeeds.](../../../assets/illustrations/office-video/names-undo-one-edit-desk.png)

*Show @image1 on the office monitor. Leave arrival visible while Islam tries the edit.*

*Sammy (@image2) lays two sheets side by side. Islam (@image3) reads the names on each.*

**Sammy.** Before you made the first change what did we have?

**Islam.** Arrival and east. I’ll keep that on this sheet.

**Sammy.** Good. The change worked. Now you’ve got west and east in front of you. Before we try the next one, shall I throw away your first sheet?

**Islam.** No. You don’t know whether this one’s going to work yet.

## 1:06–1:41 · A refused edit

**Screen shot · Full-screen insert**

Load [names-undo-one-edit-result.png](../../../assets/illustrations/office-video/names-undo-one-edit-result.png) as @image1.

![A refusal does not use up the earlier copy.](../../../assets/illustrations/office-video/names-undo-one-edit-result.png)

*Cut to @image1 full screen. Replay the last two rows.*

*Islam (@image3) asks to rename east to west. Sammy (@image2) points at the reply.*

**Islam.** Name already used. If we’d thrown away that piece of paper we’d have two copies of west and east now. Neither of them would help us get arrival back.

**Sammy.** Exactly. So when should the previous sheet change?

**Islam.** Only when I’ve actually changed something. Now let me try Undo.

**Sammy.** There’s arrival again. And east is still there.

## 1:41–2:11 · One step

*Islam (@image3) reaches for the button a second time.*

**Islam.** Can I go back any further?

**Sammy.** How many previous sheets did we put aside?

**Islam.** One. And I’ve used it. All right, I can live with that as long as you tell me there’s nothing else to undo.

**Sammy.** Try it once more anyway. There’s the message, and the two names are still there.

[Work through the example](../../../start/computer-to-c/named-marks/18-undo-one-edit.md) · [Previous episode](329-look-again.md) · [Next episode](331-type-a-name.md) · [Opening series](index.md)

-->
