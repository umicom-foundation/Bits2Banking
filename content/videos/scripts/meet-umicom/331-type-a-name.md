<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/331-type-a-name.md

PURPOSE:
Show how to read a complete name at the keyboard with read-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to the last letter when the name is too long?

**Episode 331** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read to the end of each request

*Islam and Sammy look at `read-label.c` on the office monitor.*

**Islam** “Sammy, I've typed a word that's one letter too long. Does that extra letter come back as the first letter of my next attempt?”

**Sammy** “Let's try it. Type calculate, but wait before you press Enter. Count out the letters and show me the first one that won't fit.”

## 0:25–1:15 · Find the end of the first request

*Show [Find the end of the first request](../../../assets/illustrations/c-workshop/score-series/named-19-trace.svg) on @image1. Point to the ninth letter and then the first Enter.*

**Islam** “There are nine. The e at the end won't fit because we need that last place for the zero byte. What does the reader do with the e?”

**Sammy** “Watch the loop. It can stop keeping characters and still carry on reading until it gets to the end of your line. Now press Enter. What's the reply?”

**Islam** “Try again. I didn't have to start the program a second time. Shall I use division? That one takes up all eight letters.”

## 1:15–2:20 · Try again in the same run

*Show [Try again in the same run](../../../assets/illustrations/c-workshop/score-series/named-19-result.svg) on @image1. Leave the program open for the second request and read the complete accepted word.*

**Sammy** “Yes. Press Enter and read exactly what's between those brackets. If we'd kept the e for your next attempt, how many letters would we have had this time?”

**Islam** “Nine again. But it's accepted division and there's nothing before the d. So we've dealt with all of that first line.”

**Sammy** “Try one more comparison. Start again and type sum with a space on the end. It will fit, but will it pass the spelling check? Then type it again without the space.”

[Follow the written steps](../../../start/computer-to-c/named-marks/19-type-a-name.md) · [Previous episode](330-undo-one-edit.md) · [Next episode](332-find-an-equals.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I type west door with a space in the middle?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I type west door with a space in the middle?

**Episode 331** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the end of an input line from a space inside a name.

## 0:00–0:32 · A disappearing word

*Islam (@image3) asks Sammy (@image2) to type a label while she watches the keyboard.*

**Islam.** West door. You’ve only written west.

**Sammy.** You stopped speaking for a moment.

**Islam.** I took a breath. I didn’t say I’d finished.

**Sammy.** That’s what I wanted to ask you about. When somebody types two words, how do we know when they’ve finished giving us the name?

**Islam.** Let me press Enter. I’ll tell you when I’ve finished.

## 0:32–1:03 · Read up to Enter

**Screen shot · Office display**

Load [names-type-a-name-desk.png](../../../assets/illustrations/office-video/names-type-a-name-desk.png) as @image1.

![A space inside a name does not finish the request.](../../../assets/illustrations/office-video/names-type-a-name-desk.png)

*Show @image1 on the office monitor. Stop after west while Islam waits.*

*Sammy (@image2) types the two words. Islam (@image3) watches the cursor after the space.*

**Sammy.** I’ve put a space in. Nothing’s happened yet. I’ll type door and press Enter.

**Islam.** Both words are there, inside the brackets. What if you lean on the space bar a bit too long?

**Sammy.** Try it. We’ll read everything up to the end of the line and then check the spelling.

## 1:03–1:45 · Two different limits

**Screen shot · Full-screen insert**

Load [names-type-a-name-result.png](../../../assets/illustrations/office-video/names-type-a-name-result.png) as @image1.

![The thirteen characters fit the row but exceed the label limit.](../../../assets/illustrations/office-video/names-type-a-name-result.png)

*Cut to @image1 full screen. Count the space as one character.*

*Islam (@image3) points at the last reply. Sammy (@image2) counts the letters.*

**Islam.** Meeting rooms. There’s only one space in there. How did you manage to show me the whole name if it was too long?

**Sammy.** Remember the little pad we used for typing? There’s room for sixteen characters there. How much room did we leave on the card?

**Islam.** Twelve. So I can read it on the pad and still ask you to shorten it before I put it on the card.

## 1:45–2:13 · Start again

*Sammy (@image2) clears the line. Islam (@image3) types east.*

**Sammy.** How would you tell me you’ve finished giving me names altogether?

**Islam.** Just press Enter with the line empty. There you are. No more names today.

**Sammy.** And if you’d typed one space first?

**Islam.** That’s a line with a space in it. Ask me to check the spelling again.

[Work through the example](../../../start/computer-to-c/named-marks/19-type-a-name.md) · [Previous episode](330-undo-one-edit.md) · [Next episode](332-find-an-equals.md) · [Opening series](index.md)

-->
