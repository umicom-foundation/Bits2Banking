<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/517-beyond-sixteen.md

PURPOSE:
Demonstrate the lesson with title-limit.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a valid course title be too long for the reader?

**Episode 517** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Inspect the four titles

*Adam and Sammy look at `title-limit.c` on the office monitor.*

**Adam** “Sammy, I copied the titles straight from the C course. Why has the reader rejected two of them? I haven't changed a word.”

**Sammy** “I know. Before you change the text, let's look at where we're going to put it. Find the array called text. How many bytes are available for the letters, digits and spaces?”

## 0:25–1:15 · Reserve space for the terminator

*Show [Reserve space for the terminator](../../../assets/illustrations/c-workshop/score-series/wide-text-01-trace.svg) on @image1. Point at the array size before counting the text.*

**Adam** “It's sixty-four bytes altogether. If we leave one for the terminating zero, that gives us sixty-three. Does the lesson number count too?”

**Sammy** “Yes. Start with the first digit and include the full stop and all the spaces. Now find lesson eighty-two. Read the end of the line. It finishes with the word free. Every one of those sixty-three bytes fits.”

**Adam** “The second line was rejected, but I still got the third line. I was expecting it to stop as soon as the array filled up.”

## 1:15–2:20 · Read past a rejection

*Show [Read past a rejection](../../../assets/illustrations/c-workshop/score-series/wide-text-01-result.svg) on @image1. Connect line three to lesson 82 in the supplied outline.*

**Sammy** “Watch the return value. The reader consumes the rest of the long line and tells us it couldn't keep it. The loop can now read the next complete title. We haven't lost our place.”

**Adam** “If I give it eighty bytes I should be able to see the lengths of those two entries as well.”

**Sammy** “Try that. This is a useful way to investigate the limit. In the next example we'll measure the two lines without storing the text at all.”

[Follow the written steps](../../../start/computer-to-c/long-lines/01-beyond-sixteen.md) · [Previous episode](516-compare-lines.md) · [Next episode](518-one-byte-forward.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the comparison stop at the entrance?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the comparison stop at the entrance?

**Episode 517** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Measure a whole line before deciding how much of it to compare.

## 0:00–0:32 · A pencilled correction

*Islam (@image3) unfolds a proof on Sammy (@image2)’s desk. The word Lobby has a circle round it.*

**Islam.** Sammy, I can see the mistake. Why can’t your program see it?

**Sammy.** What did it say?

**Islam.** Check the length or the characters on line two. I thought you said it would tell me which letter to change.

**Sammy.** It would, if we could get the whole line through that reader. Let me show you what happened.

## 0:32–1:02 · Keep the comma

**Screen shot · Office display**

Load [proofs-beyond-sixteen-desk.png](../../../assets/illustrations/office-video/proofs-beyond-sixteen-desk.png) as @image1.

![The first sixteen positions agree. The next letter is l on one copy and L on the other.](../../../assets/illustrations/office-video/proofs-beyond-sixteen-desk.png)

*Show @image1 on the office monitor. Cover the right panel before Islam counts.*

*Sammy (@image2) writes the line on a pad. Islam (@image3) puts a ruler under it.*

**Sammy.** Read me the first sixteen characters. Start at the number and count the comma as well.

**Islam.** Eight, comma, East, a space, entrance. That’s fifteen.

**Sammy.** What’s beside your thumb?

**Islam.** Another space. Sixteen. I haven’t even got to the word I circled.

**Sammy.** Exactly. Cover up the rest on both copies.

## 1:02–1:48 · A very short check

**Screen shot · Full-screen insert**

Load [proofs-beyond-sixteen-result.png](../../../assets/illustrations/office-video/proofs-beyond-sixteen-result.png) as @image1.

![Twenty-one bytes in the string. Only the full comparison spots the change.](../../../assets/illustrations/office-video/proofs-beyond-sixteen-result.png)

*Cut to @image1 full screen. Hold on the last two results together.*

*Islam (@image3) covers the last word on both strips. Sammy (@image2) turns towards the monitor.*

**Islam.** If those were the only bits you gave me, I’d say they were the same.

**Sammy.** And that’s what this middle answer means. Look what happens when I ask about the whole line.

**Islam.** Different. Can you just let me have another five places?

**Sammy.** I could. How long is tomorrow’s caption going to be?

**Islam.** I don’t know. One of the photographers puts the name of the building and the street underneath every picture.

**Sammy.** We’d be back here before lunch.

## 1:48–2:11 · Tomorrow’s proof

*Islam (@image3) turns over a sheet filled with longer descriptions. Sammy (@image2) smiles.*

**Islam.** I was hoping you wouldn’t ask.

**Sammy.** Let’s try something else. Read me one letter at a time. If we keep our place, we can check a very long line without keeping all the letters on the desk.

[Work through the example](../../../start/computer-to-c/long-lines/01-beyond-sixteen.md) · [Previous episode](516-compare-lines.md) · [Next episode](518-one-byte-forward.md) · [Opening series](index.md)

-->
