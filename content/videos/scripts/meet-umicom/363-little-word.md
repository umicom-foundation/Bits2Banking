<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/363-little-word.md

PURPOSE:
Demonstrate the lesson with count-letters.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I find the second a in average?

**Episode 363** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Move the starting position

*Adam and Sammy look at `count-letters.c` on the office monitor.*

**Adam** “I tried searching twice for the letter a and I got the first one twice. How can I tell the function I've already seen that one?”

**Sammy** “Underline both occurrences of a in average. After you find the first one, cover it and search the remaining letters. Keep your original offset numbers underneath the word. Where's the second a?”

## 0:25–1:15 · Keep the original scale

*Show [Keep the original scale](../../../assets/illustrations/c-workshop/score-series/fragment-11-trace.svg) on @image1. Cover the first a without moving the scale.*

**Adam** “The second a is at four. If I count again from the v I get three. Which starting point does the program remember?”

**Sammy** “strchr finds a single character. After a successful search, hit plus one points just beyond that occurrence. The next search starts there. We still subtract the original name pointer when reporting the position.”

**Adam** “So we use two pointers for two jobs. What would happen if I left out the plus one?”

## 1:15–2:20 · Read the two positions

*Show [Read the two positions](../../../assets/illustrations/c-workshop/score-series/fragment-11-result.svg) on @image1. Point to the two offsets and trace the final search.*

**Sammy** “Trace just the first two passes on paper. If the second search includes the letter we just found, which occurrence will it return? Would we ever reach the second a?”

**Adam** “We'd keep finding the first a. The starting point has to move forward even when the match is right at the beginning.”

**Sammy** “Search for e. Expect offsets two and six. After the last e the next search starts at the terminating zero and fails. Keep the search letter nonzero for this loop.”

[Follow the written steps](../../../start/computer-to-c/partial-names/11-little-word.md) · [Previous episode](362-frame-the-match.md) · [Next episode](364-one-row-per-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does a lift in forklift count?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a lift in forklift count?

**Episode 363** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the characters on either side of a match and continue after a false start.

## 0:00–0:35 · A different kind of lift

*Islam (@image3) has collected two prints. Sammy (@image2) takes the one on top.*

**Islam.** Before you put that up on the monitor, Sammy, have a look at what you’re about to show everybody.

**Sammy.** It’s a forklift. Where did that come from?

**Islam.** The delivery entrance. You asked me for all the pictures with lift in the name.

**Sammy.** Well, you’ve certainly given me what I asked for. What I meant was the word lift on its own.

## 0:35–1:04 · Check both sides

**Screen shot · Office display**

Load [find-little-word-desk.png](../../../assets/illustrations/office-video/find-little-word-desk.png) as @image1.

![Check the edges before accepting a whole word.](../../../assets/illustrations/office-video/find-little-word-desk.png)

*Show @image1 on the office monitor. Uncover the k and then the e.*

*Islam (@image3) covers the first four letters of forklift. Sammy (@image2) points just to the left of the l.*

**Islam.** If I cover this bit, I’ve got lift.

**Sammy.** Uncover one letter. What’s next to the L?

**Islam.** A K. There’s no space between them.

**Sammy.** Exactly. Now look at north lift. What’s in the same place?

**Islam.** A space. And the word finishes at the end of the line.

## 1:04–1:36 · Try the other side

**Screen shot · Full-screen insert**

Load [find-little-word-result.png](../../../assets/illustrations/office-video/find-little-word-result.png) as @image1.

![An unsuitable first occurrence can hide a later whole word.](../../../assets/illustrations/office-video/find-little-word-result.png)

*Cut to @image1 full screen. Read the right column in order.*

*Sammy (@image2) writes lifted underneath the first two examples. Islam (@image3) taps the e.*

**Sammy.** We’re right at the beginning this time. Would you keep that?

**Islam.** No, there’s an E straight after the T. You need to look both ways.

**Sammy.** Good. And if we’re already at the beginning, what’s to the left?

**Islam.** Nothing we can read. So you’d better check where you are first.

## 1:36–2:10 · Keep looking

*Islam (@image3) adds a spare letter to the first of two identical words.*

**Islam.** I’m going to spoil the first one on purpose. Have I lost this whole line?

**Sammy.** Only if we stop too early. Move past that first L and try again.

**Islam.** There’s another lift at the end, and this one has a space before it.

**Sammy.** Exactly. That’s the one we’ll use. Now let’s get the passenger lift back on the screen.

[Work through the example](../../../start/computer-to-c/partial-names/11-little-word.md) · [Previous episode](362-frame-the-match.md) · [Next episode](364-one-row-per-name.md) · [Opening series](index.md)

-->
