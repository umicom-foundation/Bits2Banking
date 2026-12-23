<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/375-different-pair.md

PURPOSE:
Demonstrate the lesson with changed-label.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the same name enough to reopen a result?

**Episode 375** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Compare the two calls

*Adam and Sammy look at `changed-label.c` on the office monitor.*

**Adam** “You've kept the name printf, Sammy, but I think it's pointing to the other call now. Will checking the spelling catch that change?”

**Sammy** “Open the original listing and read lines six and eleven. Both call printf. Save the name with six first. Now change the number in the current table to eleven and leave the saved result alone.”

## 0:25–1:15 · Read the two calls

*Show [Read the two calls](../../../assets/illustrations/c-workshop/score-series/fragment-23-trace.svg) on @image1. Read the prompt and the result aloud.*

**Adam** “The first call asks me for the numbers. The other one prints the answer. I wouldn't want to jump from one to the other without knowing.”

**Sammy** “The saved record still contains the original name and number. locate finds that name in the current table. The second check compares the two line numbers. Both checks must succeed before we can use the saved selection.”

**Adam** “Does the program change my selection to eleven for me when it finds the new number?”

## 1:15–2:20 · Refuse a changed target

*Show [Refuse a changed target](../../../assets/illustrations/c-workshop/score-series/fragment-23-result.svg) on @image1. Point to the different numbers beside the same name.*

**Sammy** “Read the message it prints. Imagine you had selected the prompt to change the wording. Which line would you be about to edit if the program followed the name alone?”

**Adam** “I'd be changing the message that prints the result. I'd rather see both numbers and choose again.”

**Sammy** “Change the assignment back to six. The request to search again should disappear. This check compares a pair of values. It cannot detect edits to the text on line six if the number stays the same.”

[Follow the written steps](../../../start/computer-to-c/partial-names/23-different-pair.md) · [Previous episode](374-card-moved.md) · [Next episode](376-open-the-answer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if somebody changed the photo?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if somebody changed the photo?

**Episode 375** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Refuse an old choice when its name or number no longer agrees with the current card.

## 0:00–0:35 · A late correction

*Islam (@image3) is about to introduce a photograph. Sammy (@image2) asks her to wait while he compares two copies of the list.*

**Islam.** Sammy, if I pick the lobby and someone changes the picture while I’m talking, what am I going to get?

**Sammy.** Which picture were you expecting?

**Islam.** Forty four. I’ve just spent five minutes telling everybody what they’re going to see when we get inside.

**Sammy.** Right. You wouldn’t want me to bring up the entrance again just because the name still said lobby.

## 0:35–1:08 · Keep the old menu

**Screen shot · Office display**

Load [find-different-pair-desk.png](../../../assets/illustrations/office-video/find-different-pair-desk.png) as @image1.

![A different name and a different number are two separate changes.](../../../assets/illustrations/office-video/find-different-pair-desk.png)

*Show @image1 on the office monitor. Hide the numbers until Islam asks to see them.*

*Sammy (@image2) puts the original menu above two different copies of the desk. Islam (@image3) covers the numbers.*

**Sammy.** On the first copy someone’s called it foyer. Can you find a card with the name I showed you earlier?

**Islam.** No. It might still be the right picture, but I can’t tell what happened to that name.

**Sammy.** Now look at the other copy.

**Islam.** East lobby. That looks all right. Let me see the number.

## 1:08–1:38 · Uncover the number

**Screen shot · Full-screen insert**

Load [find-different-pair-result.png](../../../assets/illustrations/office-video/find-different-pair-result.png) as @image1.

![An old menu can still be used with the unchanged desk.](../../../assets/illustrations/office-video/find-different-pair-result.png)

*Cut to @image1 full screen. Hold the three replies together.*

*Islam (@image3) uncovers eight. Sammy (@image2) reads out both messages.*

**Islam.** That’s the entrance. I’m glad you didn’t open it.

**Sammy.** We could still find the name, but the number next to it had changed. That’s a different message from the first one.

**Islam.** So I can ask for the list again and decide which one I want.

## 1:38–2:09 · Return to the untouched desk

*Sammy (@image2) takes the two extra copies away and points at the original card.*

**Sammy.** How about the one we started with?

**Islam.** East lobby, forty four. That’s the one I meant.

**Sammy.** Good. I’ll use the same check when we actually open the picture.

**Islam.** And if the name’s gone I’ll have a look at the current list before I make up my mind. I don’t want you guessing for me.

[Work through the example](../../../start/computer-to-c/partial-names/23-different-pair.md) · [Previous episode](374-card-moved.md) · [Next episode](376-open-the-answer.md) · [Opening series](index.md)

-->
