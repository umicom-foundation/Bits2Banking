<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/903-score-index.md

PURPOSE:
Demonstrate the lesson on screen. Read the implicit values of enumeration constants and separate a position from a count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does SECOND mean one?

**Episode 903** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the implicit values of enumeration constants and separate a position from a count.

## 0:00–0:36 · Locate the score

*Sara points at 73 in the array. Sammy leaves the index hidden.*

**Sara.** Sammy, if I ask you for the second score, you know exactly which number I mean. Why can’t I just write second in the program?

**Sammy.** You can, Sara. We need to tell C what we mean by second. Before we do that, tell me the position of seventy-two.

**Sara.** That’s position zero. I’ve got a feeling I know what you’re going to ask next.

## 0:36–1:24 · Count from zero

*Show @image1. Start at index zero. Move along to SECOND and down to its stored value.*

![FIRST, SECOND and THIRD name indices 0, 1 and 2. They select 72, 73 and 33.](../../../assets/illustrations/c-defined-types/score-index-step.svg)

**Sammy.** Go on then. What number would you give the name SECOND?

**Sara.** One. And THIRD would be two.

**Sammy.** Right. Have a look at the word enum in the program. It’s short for enumeration. It lets us give names to integer constants. If I don’t specify a starting value, C starts at zero and goes up by one each time.

**Sara.** You’ve got another name at the end there. Score count. Is that a fourth score?

**Sammy.** Let’s count the places where we can store a number.

**Sara.** Three. There isn’t another box.

## 1:24–2:10 · Read the position before the value

*Switch the screen to the second asset for @image1. Contrast the last index with the count before changing the selection.*

![The last index is 2. The count is 3. SECOND selects the score 73.](../../../assets/illustrations/c-defined-types/score-index-result.svg)

**Sammy.** That’s exactly why I’ve put the count there. The last position is two. The next number tells us how many places we’ve got. Now if I select SECOND, which number will the program print?

**Sara.** The index is one, but the value in that position is seventy-three.

**Sammy.** Let’s run it.

**Sara.** There it is. What happens if you select the count by mistake?

**Sammy.** Have a look at the condition before we read the array. Which names will it accept?

**Sara.** Only the first three.

## 2:10–2:40 · Try the boundary

*Sara selects SCORE_COUNT in the editor, saves and rebuilds.*

**Sara.** It says there’s no score at that position.

**Sammy.** Good. Giving a position a name makes the program easier to read. It’s that check before we use the position that keeps us inside the array.

[Work through the example](../../../start/visitor-revision-c/19-score-index.md) · [Previous episode](902-score-alias.md) · [Next episode](904-mean-status.md) · [Series](index.md)
