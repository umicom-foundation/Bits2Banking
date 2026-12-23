<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/188-missing-id.md

PURPOSE:
Show how to recognise a missing position before indexing with missing-position.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a missing score mean zero?

**Episode 188** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the search result

*Adam and Sammy look at `missing-position.c` on the office monitor.*

**Adam** “Sammy, why do you need a separate check for a missing score? Couldn't you just put a zero there until you find it?”

**Sammy** “Let's look at position three in the second table. Can you tell me what score is actually stored against it?”

## 0:25–1:15 · Compare presence before values

*Show [Compare presence before values](../../../assets/illustrations/c-workshop/score-series/edit-26-trace.svg) on @image1. Contrast the missing index with the saved zero.*

**Adam** “Zero. Oh, right. That one really is zero. But there's another zero in the middle column for position two. What's that one doing there?”

**Sammy** “That column shows the result of the search. An index of zero means we found the record right at the beginning of the array. Look at the first table. Where's position three?”

**Adam** “It isn't there at all. The search has given us minus one. We can't go and read the array at minus one, can we?”

## 1:15–2:20 · Read the presence report

*Show [Read the presence report](../../../assets/illustrations/c-workshop/score-series/edit-26-result.svg) on @image1. Read each message with the corresponding column.*

**Sammy** “No. We check that answer first. If it's negative, we can report that the position is missing without trying to read a score. Let's compare the messages for positions one and three.”

**Adam** “One is missing now. Three was missing before. Position two is in both of them. Would the messages change if I put a hundred in place of that zero score?”

**Sammy** “Try it. You're changing a value inside an existing record. The positions in the two tables haven't changed. That should give you a good idea of what the search is actually checking.”

[Follow the written steps](../../../start/computer-to-c/editing/26-missing-id.md) · [Previous episode](187-old-note.md) · [Next episode](189-verdict.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why can’t you find my photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why can’t you find my photograph?

**Episode 188** · Target 2:33 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the original list to separate a missing current photo from an unknown number.

## 0:00–0:33 · Two enquiries

*Sammy (@image2) has his phone on the desk. Sara (@image5) is flicking between two sheets.*

**Sara.** Sammy, I can’t find either of them.

**Sammy.** Which numbers are you looking for?

**Sara.** Twelve and ninety nine. I’ve checked this list twice.

**Sammy.** Right. Who are you going to ring?

**Sara.** The photographer, I suppose.

**Sammy.** Before you do that, will you get me the first list she sent us? I’ve a feeling you’re going to need two different conversations.

## 0:33–1:24 · Start with twelve

**Screen shot · Office display**

Load [caption-missing-id-desk.png](../../../assets/illustrations/office-video/caption-missing-id-desk.png) as @image1.

![Only the original contains 12. Neither contains 99.](../../../assets/illustrations/office-video/caption-missing-id-desk.png)

*Show @image1 on the office monitor. Move a ruler across the two lists to show where 12 has gone.*

*Sara (@image5) unfolds the earlier catalogue.*

**Sammy.** Go straight down that column for me. What was the last picture?

**Sara.** Twelve. The door. I know that one was here.

**Sammy.** And what’s on the list we had this afternoon?

**Sara.** Five and eight. So somebody’s taken twelve off.

**Sammy.** Possibly. Or you’ve been given an incomplete list. What do we know for certain?

**Sara.** It was on the first one. It’s missing from the latest one.

**Sammy.** Good. Now find me ninety nine on the first list.

**Sara.** I can’t. That’s different. I don’t know whether it was meant for this exhibition at all.

## 1:24–2:13 · Make the right call

**Screen shot · Full-screen insert**

Load [caption-missing-id-result.png](../../../assets/illustrations/office-video/caption-missing-id-result.png) as @image1.

![The answer for 12 points to the latest list and the answer for 99 points to the original.](../../../assets/illustrations/office-video/caption-missing-id-result.png)

*Cut to @image1 full screen. Keep both messages in view when Sammy phones the office.*

*Sammy (@image2) points to the two messages.*

**Sammy.** The office calls a picture that drops out of the list withdrawn. Does that tell you why it disappeared?

**Sara.** No. I need to ask whoever sent the shorter list whether the cover was left out on purpose.

**Sammy.** And what are you going to ask about ninety nine?

**Sara.** I’ll check the number with the photographer and ask which list she was looking at.

**Sammy.** Good. When you ring, tell them which edition you’ve got in your hand. It’s quite possible you’re both looking at different lists.

## 2:13–2:33 · No new pictures

*Sara (@image5) reaches for a pen.*

**Sara.** I’m glad we didn’t just add them both back in.

**Sammy.** So am I. We’ve been asked to correct words under photographs. Nobody’s asked us to choose extra photographs for the exhibition.

[Work through the example](../../../start/computer-to-c/editing/26-missing-id.md) · [Previous episode](187-old-note.md) · [Next episode](189-verdict.md) · [Opening series](index.md)

-->
