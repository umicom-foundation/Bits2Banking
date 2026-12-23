<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/381-finish-the-start.md

PURPOSE:
Demonstrate the lesson with common-start.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the program finish typing for me?

**Episode 381** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare the matches together

*Islam and Sammy look at `common-start.c` on the office monitor.*

**Islam** “I've only entered p. I'd like the program to help me finish the name, but I don't want it choosing the wrong statement.”

**Sammy** “Start with the names prompt and printf. Keep each letter that agrees in the same position in both names. When you reach the first difference, stop. How much can we fill in without choosing for you?”

## 0:25–1:15 · Stop before the first difference

*Show [Stop before the first difference](../../../assets/illustrations/c-workshop/score-series/fragment-29-trace.svg) on @image1. Underline only the letters that agree in position.*

**Islam** “I typed the p myself. It can add an r for me. After that I'd have to decide between o and i.”

**Sammy** “common begins with the length of the first match. Each later name can shorten that length. The inner loop counts the positions that still agree. The final precision is safe to convert to int because a label has at most eight letters.”

**Islam** “Why start with the whole first name when we already know I'm only asking about one letter?”

## 1:15–2:20 · Complete one extra letter

*Show [Complete one extra letter](../../../assets/illustrations/c-workshop/score-series/fragment-29-result.svg) on @image1. Reveal the r and leave the third character undecided.*

**Sammy** “At the start the first name is the longest possible answer. Another name can rule letters out. If a third name comes along, can it bring a letter back that the first two disagreed about?”

**Islam** “No. Even if it agrees with one of them, the other name would still be different.”

**Sammy** “Search for pro instead. With only one match the shared part is the whole name prompt. Then try av. With no matches the function returns zero and the program prints no completion.”

[Follow the written steps](../../../start/computer-to-c/partial-names/29-finish-the-start.md) · [Previous episode](380-one-more-letter.md) · [Next episode](382-sort-the-menu.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How much of the name can you finish for me?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How much of the name can you finish for me?

**Episode 381** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Offer only the letters common to all matching names.

## 0:00–0:29 · An overhelpful suggestion

*Sammy (@image2) types two letters. Islam (@image3) leans over and points to the word entry on a slip beside the keyboard.*

**Islam.** Sammy, who told you I wanted the entry? I was going to type lobby.

**Sammy.** I thought I’d save you a little typing.

**Islam.** You have. Now I’ve got to take half of it out again.

**Sammy.** Fair point. Let’s work out how far I could have gone before I started guessing.

## 0:29–0:59 · Line the letters up

**Screen shot · Office display**

Load [find-finish-the-start-desk.png](../../../assets/illustrations/office-video/find-finish-the-start-desk.png) as @image1.

![The two names share east and the following space.](../../../assets/illustrations/office-video/find-finish-the-start-desk.png)

*Show @image1 on the office monitor. Compare the first letters of the second words.*

*Islam (@image3) puts east entry above east lobby. Sammy (@image2) runs the edge of a card along both lines.*

**Sammy.** You’ve given me E and A. What’s the next letter on both lines?

**Islam.** S. Then T. And there’s a space on both of them.

**Sammy.** Keep going.

**Islam.** I can’t. That’s an E on the first line and an L underneath it. This is where you have to ask me.

## 0:59–1:34 · Keep the common part

**Screen shot · Full-screen insert**

Load [find-finish-the-start-result.png](../../../assets/illustrations/office-video/find-finish-the-start-result.png) as @image1.

![A suggestion can save typing without choosing a photo.](../../../assets/illustrations/office-video/find-finish-the-start-result.png)

*Cut to @image1 full screen. Pause on east before showing the longer request.*

*Sammy (@image2) points to the suggested word between brackets. Islam (@image3) puts her finger just after the t.*

**Islam.** You’ve stopped at east. Didn’t we agree about the space as well?

**Sammy.** We did. I’ve left that last space off the suggestion. Now you can see where it finishes. I haven’t put anything into the box for you yet.

**Islam.** Good. If I put a space and an L there myself, how far can you go now?

## 1:34–2:07 · Try a longer request

*Sammy (@image2) covers east entry and leaves the other label showing.*

**Sammy.** How many names have we got left?

**Islam.** Just the lobby. Now you can offer me the whole thing.

**Sammy.** And who gets to decide whether to open it?

**Islam.** I do. You can help me with the spelling. I’ll pick the photograph.

**Sammy.** That sounds like a better arrangement. Let’s keep the photograph where it is until you’ve made your choice.

[Work through the example](../../../start/computer-to-c/partial-names/29-finish-the-start.md) · [Previous episode](380-one-more-letter.md) · [Next episode](382-sort-the-menu.md) · [Opening series](index.md)

-->
