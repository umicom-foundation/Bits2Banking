<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/325-new-label.md

PURPOSE:
Show how to rename a bookmark without moving it with rename-statement.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If I change division to average, do I have to find the line again?

**Episode 325** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the two fields separately

*Islam and Sammy look at `rename-statement.c` on the office monitor.*

**Islam** “Sammy, I want to change the word division to average. Do I have to remove the bookmark and go through the program looking for the line again?”

**Sammy** “Let's open the entry you've already got. Cover the name with your hand for a second. Is there anything wrong with the number beside it?”

## 0:25–1:15 · Compare the same row

*Show [Compare the same row](../../../assets/illustrations/c-workshop/score-series/named-13-trace.svg) on @image1. Cover the line numbers and compare the names first.*

**Islam** “Ten. No, that's exactly where I want to go. I just keep typing average because that's the name I can see in the calculation.”

**Sammy** “Then let's change that one part. First we look for division. Once we've found it, which two things would you want me to check about the word average?”

**Islam** “It needs to fit in the space we've got. And if another entry already has that name, we'll have the same problem we had with printf.”

## 1:15–2:20 · Check the new spelling

*Show [Check the new spelling](../../../assets/illustrations/c-workshop/score-series/named-13-result.svg) on @image1. Reveal the two numbers and check the statement they refer to.*

**Sammy** “Right. The new name passes both checks. Now read the two lines in the terminal. What have we managed to leave alone?”

**Islam** “The ten's still there. And I didn't have to make a second entry just to change the spelling. What happens to the old word?”

**Sammy** “Try looking it up in this table. It was the name we replaced. Then open the original source again and find the division. Nothing we've done to this label changes the calculation itself.”

[Follow the written steps](../../../start/computer-to-c/named-marks/13-new-label.md) · [Previous episode](324-find-by-label.md) · [Next episode](326-rename-decisions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I change entrance to west door without losing the picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I change entrance to west door without losing the picture?

**Episode 325** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Change the name on an existing card and verify that its photograph number stays the same.

## 0:00–0:36 · A clearer sign

*Sara (@image5) comes back from reception holding a sketch of the two entrances. Sammy (@image2) opens the list.*

**Sara.** Do you remember you said we could change the name on my bookmark?

**Sammy.** I do. Are people still going to the wrong door?

**Sara.** They keep asking which one I mean. I’d like the name to match the sign outside. West door. But please leave my photograph alone.

**Sammy.** All right. Before we touch anything, turn that card over and tell me what’s written there.

## 0:36–1:15 · A paper label

**Screen shot · Office display**

Load [names-new-label-desk.png](../../../assets/illustrations/office-video/names-new-label-desk.png) as @image1.

![The number on the back stays 12.](../../../assets/illustrations/office-video/names-new-label-desk.png)

*Show @image1 on the office monitor. Place the new word over the original.*

*Sara (@image5) shows twelve. Sammy (@image2) covers the original word with a new label.*

**Sara.** Twelve. And before you ask, I’ve checked the picture. You can even see the sign in it.

**Sammy.** Look what I’ve done. I’ve covered up entrance and written west door. Did you see me take another card out of the box?

**Sara.** No. So even if we’d used every card we’d still be able to change the name.

**Sammy.** Yes, provided nobody else is using the name you want.

## 1:15–1:42 · Ask twice

**Screen shot · Full-screen insert**

Load [names-new-label-result.png](../../../assets/illustrations/office-video/names-new-label-result.png) as @image1.

![There are still two cards. The old name is free.](../../../assets/illustrations/office-video/names-new-label-result.png)

*Cut to @image1 full screen. Count the cards before reading the new name.*

*Sammy (@image2) types the old name. Sara (@image5) reads the number on the renamed card.*

**Sara.** It says it can’t find entrance. That’s a bit worrying.

**Sammy.** You just asked me to change it. Try the new name.

**Sara.** West door. Twelve. Same picture. How many cards have we got now?

**Sammy.** Two. Yours and the east entrance.

## 1:42–2:11 · A shorter word

*Sara (@image5) peels the label back and holds up another one.*

**Sara.** What if I just put west? Am I going to see half the old word sticking out at the end?

**Sammy.** Try it. Watch where the program writes the end marker. That’s where it stops reading.

**Sara.** It says west. Twelve on the back, just as we agreed. I’ll take this one.

[Work through the example](../../../start/computer-to-c/named-marks/13-new-label.md) · [Previous episode](324-find-by-label.md) · [Next episode](326-rename-decisions.md) · [Opening series](index.md)

-->
