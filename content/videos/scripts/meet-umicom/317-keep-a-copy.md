<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/317-keep-a-copy.md

PURPOSE:
Stage the office conversation “How did both labels change at once?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How did both labels change at once?

**Episode 317** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a borrowed pointer to a separate array holding a copy of the text.

## 0:00–0:31 · Two identical names

*Islam (@image3) puts a sheet on Sammy (@image2)’s desk and points to two handwritten labels.*

**Islam.** I made a bookmark called arrival. Then I made another one called window. Now both of them say window.

**Sammy.** Did you make a copy of the first name?

**Islam.** I thought I did. You’re going to get that pad out again, aren’t you?

**Sammy.** I am. Would you write arrival across the top for me?

## 0:31–1:09 · A pad and a card

**Screen shot · Office display**

Load [names-keep-a-copy-desk.png](../../../assets/illustrations/office-video/names-keep-a-copy-desk.png) as @image1.

![The pointer follows the pad. The card keeps its own letters.](../../../assets/illustrations/office-video/names-keep-a-copy-desk.png)

*Show @image1 on the office monitor. Change the pad while leaving the card untouched.*

*Sammy (@image2) points to the pad with one hand and writes on a separate card with the other.*

**Sammy.** I’ve got two ways of remembering what you’ve written. I can tell you to look at the top of your pad. Or I can write the same thing on this card.

**Islam.** At the moment they’re both going to say arrival.

**Sammy.** Exactly. Now rub it out on your pad and write window.

**Islam.** I can see what I did. I told you where to look twice.

## 1:09–1:48 · Follow the pointer

**Screen shot · Full-screen insert**

Load [names-keep-a-copy-result.png](../../../assets/illustrations/office-video/names-keep-a-copy-result.png) as @image1.

![The first name survives because the copy owns its characters.](../../../assets/illustrations/office-video/names-keep-a-copy-result.png)

*Cut to @image1 full screen. Read each row from left to right.*

*Islam (@image3) traces the two lines of output. Sammy (@image2) keeps the card in view.*

**Sammy.** That’s what this pointer is doing. It still points to the same place. The letters at that place have changed.

**Islam.** And on the card you’ve copied all the letters. What’s that extra one you added to the length?

**Sammy.** At the end of a C string there’s a little marker. I need to copy that as well so we know where to stop reading.

## 1:48–2:12 · One shorter word

*Islam (@image3) takes the pencil.*

**Islam.** Let me try a shorter name. Ramp. If I’ve copied the end marker correctly, I should only see those four letters.

**Sammy.** And what should you still see on my card?

**Islam.** Arrival. Please don’t rub it out this time.

[Work through the example](../../../start/computer-to-c/named-marks/05-keep-a-copy.md) · [Previous episode](316-missing-name.md) · [Next episode](318-name-space.md) · [Opening series](index.md)
