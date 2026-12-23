<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/383-exact-on-top.md

PURPOSE:
Demonstrate the lesson with exact-first.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does print mean print or printf?

**Episode 383** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Choose the result to promote

*Adam and Sammy look at `exact-first.c` on the office monitor.*

**Adam** “I've entered the whole name print, but printf comes up first. I still want both answers. Can the complete spelling appear at the top?”

**Sammy** “Write printf beside line six and print beside line eleven. Check the first five letters of both. Now compare each whole name with print. Which result passes both checks?”

## 0:25–1:15 · Find the complete name

*Show [Find the complete name](../../../assets/illustrations/c-workshop/score-series/fragment-31-trace.svg) on @image1. Read the ending of each name, including the final f.*

**Adam** “Both pass the first check. Only print ends where the word I typed ends. I want that entry to move up one place.”

**Sammy** “The prefix search keeps both records. We save the exact match in a temporary structure before moving earlier rows one position to the right. The loop moves backwards so each row is copied before its old position is overwritten.”

**Adam** “What would happen if I moved the first record before saving the one I want to put at the top?”

## 1:15–2:20 · Check the new first row

*Show [Check the new first row](../../../assets/illustrations/c-workshop/score-series/fragment-31-result.svg) on @image1. Check that the numbers stayed with the names.*

**Sammy** “Try the two assignments on paper. Copy the first row over the second, then read both names. Where would you find the original second record now?”

**Adam** “I'd have two copies of printf. I'd have lost print and its line number, so I need that temporary copy.”

**Sammy** “Change the key to pri. Both entries still match the prefix but neither is an exact match. Expect the original order. Check that the program doesn't move a result simply because it appeared first.”

[Follow the written steps](../../../start/computer-to-c/partial-names/31-exact-on-top.md) · [Previous episode](382-sort-the-menu.md) · [Next episode](384-only-this-guide.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I typed the whole name. Can it come up first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I typed the whole name. Can it come up first?

**Episode 383** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Promote an exact label without hiding other possible matches.

## 0:00–0:34 · A very particular name

*Adam (@image4) waits for Sammy (@image2) to finish putting the names in order and points to the second line.*

**Adam.** Can I ask you something, Sammy? If I’ve gone to the trouble of typing the whole name, why have I still got to look for it?

**Sammy.** Which one did you want?

**Adam.** Lift. Just lift. That’s exactly what I typed. Bay lift’s come up first.

**Sammy.** That’s because I put them in alphabetical order for Islam. You’ve got a point, though.

## 0:34–1:05 · Lift out one card

**Screen shot · Office display**

Load [find-exact-on-top-desk.png](../../../assets/illustrations/office-video/find-exact-on-top-desk.png) as @image1.

![Only the exact match moves past bay lift.](../../../assets/illustrations/office-video/find-exact-on-top-desk.png)

*Show @image1 on the office monitor. Hold the second slip before moving the first.*

*Sammy (@image2) takes the slip marked lift out of the row. Adam (@image4) stops him before he puts the others away.*

**Adam.** I didn’t say I wanted you to get rid of the rest. I might want to compare the two pictures.

**Sammy.** Fine. I’ll hold on to this one. Can you make a space right at the beginning?

**Adam.** I’ll just slide bay lift down one. Leave the other two where they are.

## 1:05–1:37 · Compare the complete name

**Screen shot · Full-screen insert**

Load [find-exact-on-top-result.png](../../../assets/illustrations/office-video/find-exact-on-top-result.png) as @image1.

![There is no complete label called ift.](../../../assets/illustrations/office-video/find-exact-on-top-result.png)

*Cut to @image1 full screen. Compare both first names after the search changes.*

*Adam (@image4) points to the single word at the top of the screen.*

**Sammy.** Why did we move that one and leave lift lobby where it was?

**Adam.** Lift lobby starts with the word I typed, but there’s another word on the end.

**Sammy.** Exactly. I’ve asked whether the whole label agrees with what you typed.

**Adam.** And I’ve still got all four pictures to choose from.

## 1:37–2:07 · No exact match

*Sammy (@image2) covers the first letter of the request.*

**Sammy.** What happens if I take the L off and leave the other three letters?

**Adam.** You’ll find those letters in every one. But you haven’t got a card called I, F, T.

**Sammy.** So which one will be first?

**Adam.** Back to bay lift. We haven’t got a reason to move it now.

**Sammy.** That’s it.

[Work through the example](../../../start/computer-to-c/partial-names/31-exact-on-top.md) · [Previous episode](382-sort-the-menu.md) · [Next episode](384-only-this-guide.md) · [Opening series](index.md)

-->
