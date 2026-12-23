<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/522-two-long-captions.md

PURPOSE:
Demonstrate the lesson with title-case.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Will the comparison notice one capital letter near the end?

**Episode 522** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Inspect the second title

*Sara and Sammy look at `title-case.c` on the office monitor.*

**Sara** “I can see the difference on the screen, but it's almost at the end. Would the program we started with ever have reached that letter?”

**Sammy** “No. It would have rejected the line because it couldn't store the whole title. That's a different result from saying the titles agree. Cover the last word for a moment. How far can you read before the spelling changes?”

## 0:25–1:15 · Read beyond the earlier limit

*Show [Read beyond the earlier limit](../../../assets/illustrations/c-workshop/score-series/wide-text-06-trace.svg) on @image1. Cover the final word and ask whether the prefix proves equality.*

**Sara** “All the way through Sizes and the space after and. Then one copy has a capital R and the other has a small r.”

**Sammy** “We've now got enough room to read both titles. Open the header for the pair. Each side has its own text, length and capacity. We read the first pair and then the second. Before using the text, what should we check?”

**Sara** “That both sides gave us a complete line. A positive result on its own could mean we only got one.”

## 1:15–2:20 · Compare the same position in both files

*Show [Compare the same position in both files](../../../assets/illustrations/c-workshop/score-series/wide-text-06-result.svg) on @image1. Reveal the capital letter and the lower-case letter together.*

**Sammy** “Exactly. Now we can use the same column function as before. Watch the two letters appear. If I open the files in the opposite order, which part of the answer will change?”

**Sara** “The capital letter will move to the right. The first difference should still be seventy-four bytes from the start if I count from one.”

**Sammy** “Try it. Look at the column first, then check the labels on the two letters. Both pieces of information matter.”

[Follow the written steps](../../../start/computer-to-c/long-lines/06-two-long-captions.md) · [Previous episode](521-column-on-demand.md) · [Next episode](523-hold-the-short-side.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the printer use the same letter?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the printer use the same letter?

**Episode 522** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read one position from each stream and save the first unequal pair.

## 0:00–0:32 · Two proofs

*Sara (@image5) sits at one side of Sammy (@image2)’s desk. Each has a copy of the same list.*

**Sara.** Shall I tell you where the mistake is?

**Sammy.** No, let’s see if we can find it together. Read the heading to yourself. I’ll do the same. Are you on the second line?

**Sara.** Yes. Mine starts with an eight.

**Sammy.** So does mine. Now I want you to stop me as soon as you hear something different.

## 0:32–1:02 · Say it out loud

**Screen shot · Office display**

Load [proofs-two-long-captions-desk.png](../../../assets/illustrations/office-video/proofs-two-long-captions-desk.png) as @image1.

![A lower-case l and a capital L at the same position.](../../../assets/illustrations/office-video/proofs-two-long-captions-desk.png)

*Show @image1 on the office monitor. Point to both letters at position 17.*

*Sammy (@image2) reads the caption. Sara (@image5) looks up at the end.*

**Sammy.** East entrance lobby.

**Sara.** Well that was a waste of time. You said exactly what I’ve got.

**Sammy.** Did I? Spell the last word for me and tell me about the capitals.

**Sara.** Capital L, o, b, b, y.

**Sammy.** There you are. You couldn’t hear that when I read it out.

## 1:02–1:51 · One pair at a time

**Screen shot · Full-screen insert**

Load [proofs-two-long-captions-result.png](../../../assets/illustrations/office-video/proofs-two-long-captions-result.png) as @image1.

![The report keeps the letters l and L from column 17.](../../../assets/illustrations/office-video/proofs-two-long-captions-result.png)

*Cut to @image1 full screen. Leave the result up as Sara changes a second letter.*

*Sammy (@image2) brings up the two letters. Sara (@image5) puts a pencil under the position.*

**Sara.** Seventeen. Did you tell the program to look there?

**Sammy.** No. It looked at the letters in pairs. They all agreed up to the space. Here they’re different. That’s when I asked it to remember where it was and keep the two letters.

**Sara.** What if there’s another capital further along?

**Sammy.** Well, you’ve only given me one line on your correction slip. Would you like me to rub out that first note?

**Sara.** No, leave it there. I want to see the first place to start reading.

## 1:51–2:12 · Keep the first note

*Sara (@image5) changes the second b on a practice copy. Sammy (@image2) points to the result.*

**Sammy.** Look again. Which one did it keep?

**Sara.** The first. So if I correct the L and check again, it should take me to that b.

**Sammy.** Try it. Count across before you run it.

[Work through the example](../../../start/computer-to-c/long-lines/06-two-long-captions.md) · [Previous episode](521-column-on-demand.md) · [Next episode](523-hold-the-short-side.md) · [Opening series](index.md)

-->
