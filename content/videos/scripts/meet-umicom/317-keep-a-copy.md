<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/317-keep-a-copy.md

PURPOSE:
Show how to keep a name when the input changes with keep-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the first name change when I typed another one?

**Episode 317** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the address and the copy

*Adam and Sammy look at `keep-label.c` on the office monitor.*

**Adam** “Sammy, I saved the word sum. Then I typed average in the same place. Now both names say average. I only changed one of them.”

**Sammy** “Show me how you saved the first one. Ah, you kept a pointer. If I follow that pointer now, where does it take me?”

## 0:25–1:15 · Follow the two storage locations

*Show [Follow the two storage locations](../../../assets/illustrations/c-workshop/score-series/named-05-trace.svg) on @image1. Trace the pointer back to the same array after the second write.*

**Adam** “To the start of the array I used for typing. I thought that meant I'd kept what was there when I set the pointer.”

**Sammy** “Let's try two ways of remembering the word. Keep your pointer. Alongside it, make a second array and copy the letters into it. How many bytes should we copy for sum?”

**Adam** “Three letters, and we need the zero at the end. That's four. Now can I put the next word into the first array?”

## 1:15–2:20 · Compare the two strings

*Show [Compare the two strings](../../../assets/illustrations/c-workshop/score-series/named-05-result.svg) on @image1. Read the two strings and identify which one has independent storage.*

**Sammy** “Yes. This little example puts average there for us so we can repeat the change. Look at the first line of output. Follow the pointer back to the letters it's reading now.”

**Adam** “It's reading average. The next line still says sum. I can see why the copy works. Those four bytes are somewhere else.”

**Sammy** “Exactly. The pointer hasn't moved. The contents of the array have changed. Try the word division next. Before copying it, check how many places you've got in that first array.”

[Follow the written steps](../../../start/computer-to-c/named-marks/05-keep-a-copy.md) · [Previous episode](316-missing-name.md) · [Next episode](318-name-space.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did both labels change at once?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
