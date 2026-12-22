<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/107-review-counts.md

PURPOSE:
Trace the C program in 23-start-with-zero.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many times did the same score occur?

**Episode 107** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Use the score as an index

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, I want to find out how many times seventy-two appears in the list. Do I have to search the whole list again when I want to check seventy-three?”

**Sammy** “Let’s try counting as we go. We already know the lowest score we accept and the highest one. How many different whole numbers does that give us?”

## 0:25–1:15 · Use the value as an index

*Show [Use the value as an index](../../../assets/illustrations/c-workshop/score-series/pointer-23-trace.svg) on @image1. Mark the two occurrences of 72.*

**Sara** “A hundred. Hang on, I’ve left out zero. It’s a hundred and one.”

**Sammy** “Exactly. I’ll ask calloc for a hundred and one integer counters. They start at zero. Now watch what happens when we read seventy-two. We go to counter seventy-two and add one.”

**Sara** “Then seventy-three gets its own counter, and so does thirty-three. When we get back to seventy-two, we add one to the counter we used at the beginning.”

## 1:15–2:20 · Read only the counters of interest

*Show [Read only the counters of interest](../../../assets/illustrations/c-workshop/score-series/pointer-23-result.svg) on @image1. Read the three counters, including the zero.*

**Sammy** “Good. Now read the results. Which counter did I ask for even though we never saw that score?”

**Sara** “A hundred. The answer’s zero. I can see why we need to check each score first. If I typed a hundred and one, that would take us outside the array.”

**Sammy** “Precisely. The score is going to become an index. Check it before you use it. Now try replacing the last seventy-two with a hundred and tell me which two counters change.”

[Follow the written steps](../../../start/computer-to-c/pointers/23-start-with-zero.md) · [Previous episode](106-keep-the-draft.md) · [Next episode](108-one-more-picture.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How many times did we review each picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many times did we review each picture?

**Episode 107** · Target 2:35 · Umicom office

**Cast** Sammy, Adam and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use calloc to start a set of integer counters at zero.

## 0:00–0:30 · The picture nobody opened

*@image3 has three picture proofs ready. @image4 takes notes next to @image2.*

**Islam.** Sammy, can you tell me which pictures nobody's looked at yet?

**Sammy.** Let's find out. Adam, open the first picture, then the third, then come back to the first one.

**Adam.** Done. I know which one I missed. How would I get the program to tell me?

**Sammy.** We'll keep a counter for each row.

## 0:30–1:17 · A starting value matters

**Screen shot · Projector**

Load [review-empty.png](../../../assets/illustrations/office-video/review-empty.png) as @image1.

![Each counter starts at zero before anyone opens a picture.](../../../assets/illustrations/office-video/review-empty.png)

*Project @image1. @image4 writes a zero under each picture while @image2 points to the middle row.*

**Sammy.** Before you open anything, what should those counters say?

**Adam.** Zero, zero, zero.

**Sammy.** Good. Yesterday we asked malloc for space and filled it ourselves. Today we'll use calloc. It takes two numbers. How many counters do I want, and how much space does each counter need?

**Islam.** Is that what the sizeof part gives you?

**Sammy.** Yes, the size of one counter. If the request succeeds, calloc sets the bytes to zero. For the unsigned integers we're using here, every counter starts at zero.

## 1:17–2:06 · Trace the visits

**Screen shot · Office monitor**

Load [review-marks.png](../../../assets/illustrations/office-video/review-marks.png) as @image1.

![The first row receives two visits, the second none and the third one.](../../../assets/illustrations/office-video/review-marks.png)

*Switch @image1 to the three increments. @image3 follows the two columns. @image4 marks the first row twice.*

**Adam.** The first line says zero in brackets. That's the first picture. And the two plus signs add a visit.

**Sammy.** Exactly. Carry on.

**Adam.** Index two is the third picture. And index zero again. So the first one gets two visits, the third gets one.

**Islam.** And I can see a zero in the middle.

**Sammy.** That's the one I wanted you to notice. We never added anything to that counter. If we hadn't given it a proper starting value we wouldn't have a reliable answer to Islam's question.

## 2:06–2:35 · Close the review

*@image4 points to the release line. @image2 gathers the three prints together.*

**Adam.** We've got three counters. Do I have to release them one at a time?

**Sammy.** How many successful requests did we make?

**Adam.** Just one for the group.

**Sammy.** One call to free then. Now try opening the second picture as well and work out exactly which line on the report should change.

[Work through the example](../../../start/computer-to-c/pointers/23-start-with-zero.md) · [Previous episode](106-keep-the-draft.md) · [Next episode](108-one-more-picture.md) · [Opening series](index.md)

-->
