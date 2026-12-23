<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/319-name-rules.md

PURPOSE:
Show how to check the spelling before saving a name with label-rules.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does a space after sum matter?

**Episode 319** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow the name check

*Islam and Sammy look at `label-rules.c` on the office monitor.*

**Islam** “Sammy, can you tell me what I've done wrong here? I've typed sum twice. The first one's been accepted and the second one's been refused.”

**Sammy** “I couldn't tell from the word on its own. Let's put square brackets round each request when we print it. Have another look at the bracket on the right.”

## 0:25–1:15 · Check the invisible difference

*Show [Check the invisible difference](../../../assets/illustrations/c-workshop/score-series/named-07-trace.svg) on @image1. Point to the space before the second closing bracket.*

**Islam** “It's a little further along on the second one. There's a space after the m. Does that count as part of the name?”

**Sammy** “It's part of what you typed. For these short names we've agreed to accept the lowercase letters a through z. Look at the string inside the checking function. Can you see a space anywhere?”

**Islam** “No. There aren't any capital letters either. Is there a reason C won't let me use a capital letter in a name?”

## 1:15–2:20 · Read the six decisions

*Show [Read the six decisions](../../../assets/illustrations/c-workshop/score-series/named-07-result.svg) on @image1. Compare the last two results with the byte limits from the previous lesson.*

**Sammy** “C lets you use capital letters. We're choosing the rule for this particular exercise. Watch what happens when we try an empty name and then two longer words.”

**Islam** “The empty one gives zero. Division gives one and calculate gives zero. That last one only has lowercase letters, but it's one letter too long.”

**Sammy** “Exactly. Now try scanf with a space at the end. Read it between the brackets and see if you can point to the character that caused the refusal.”

[Follow the written steps](../../../start/computer-to-c/named-marks/07-name-rules.md) · [Previous episode](318-name-space.md) · [Next episode](320-add-a-card.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can I see two names that look exactly alike?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can I see two names that look exactly alike?

**Episode 319** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose a predictable spelling for the labels on a shared list.

## 0:00–0:28 · An invisible change

*Islam (@image3) calls Sammy (@image2) over to look at two labels on the monitor.*

**Islam.** Tell me which one of those you’d choose.

**Sammy.** East door.

**Islam.** Very helpful, Sammy. They both say east door.

**Sammy.** Put the cursor just after the r on the second one. Can you move it any further?

**Islam.** One more place. Oh, I’ve pressed the space bar before I pressed Enter.

## 0:28–1:04 · Close the brackets

**Screen shot · Office display**

Load [names-name-rules-desk.png](../../../assets/illustrations/office-video/names-name-rules-desk.png) as @image1.

![Look between the r and the closing bracket.](../../../assets/illustrations/office-video/names-name-rules-desk.png)

*Show @image1 on the office monitor. Hold both labels steady for the comparison.*

*Sammy (@image2) draws a pair of brackets round each label.*

**Sammy.** We can make that a bit easier to see. Where’s the closing bracket on the first line?

**Islam.** Right up against the last letter. On the second one I’ve got a gap. Couldn’t we allow spaces though? I’ve got two words in the name.

**Sammy.** Of course. Let’s agree to have one space between words. Leave the beginning and the end clear.

## 1:04–1:41 · Read the decisions

**Screen shot · Full-screen insert**

Load [names-name-rules-result.png](../../../assets/illustrations/office-video/names-name-rules-result.png) as @image1.

![A single space between words and a digit are allowed.](../../../assets/illustrations/office-video/names-name-rules-result.png)

*Cut to @image1 full screen. Read the last two lines together.*

*Islam (@image3) checks each example on the monitor. Sammy (@image2) points to the capital E.*

**Islam.** I understand the two spaces now. What’s wrong with that one?

**Sammy.** Nothing wrong with your English. We’ve decided to keep all our labels in small letters for this particular list. Otherwise I’d have to remember which spelling you used.

**Islam.** Can I still call this one gate two and put the number on the end?

**Sammy.** Yes, try it. There you are.

## 1:41–2:11 · Read one last name

*Islam (@image3) points at the empty pair of brackets.*

**Islam.** I can tell you why I don’t want that one. Imagine ringing you up and asking for a photograph with no name.

**Sammy.** I’d be waiting for you to finish the sentence.

**Islam.** So I’ll ask for gate two. And I’ll check the brackets before I tell you the photograph has gone missing.

[Work through the example](../../../start/computer-to-c/named-marks/07-name-rules.md) · [Previous episode](318-name-space.md) · [Next episode](320-add-a-card.md) · [Opening series](index.md)

-->
