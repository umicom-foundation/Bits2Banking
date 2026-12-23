<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/380-one-more-letter.md

PURPOSE:
Demonstrate the lesson with narrow-prefix.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How many letters do I need to type?

**Episode 380** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Find the first difference

*Adam and Sammy look at `narrow-prefix.c` on the office monitor.*

**Adam** “I want the line that asks for the numbers. Do I have to type the whole word prompt to separate it from printf?”

**Sammy** “Write prompt above printf. Compare the first letters, then the first two, then the first three. Stop as soon as only one name still begins with everything you have typed.”

## 0:25–1:15 · Compare the third letters

*Show [Compare the third letters](../../../assets/illustrations/c-workshop/score-series/fragment-28-trace.svg) on @image1. Cover every letter after r and then uncover one more.*

**Adam** “Both start with p and r. The third letter is o in prompt and i in printf. I'd stop at pro.”

**Sammy** “The array key starts full of zeros. The loop copies one letter from name on each pass. The following byte is still zero, so the new prefix is a complete string. We count the matching names after every addition.”

**Adam** “We add letters to the same array each time. Where does the program put the zero after each new prefix?”

## 1:15–2:20 · Watch the count drop

*Show [Watch the count drop](../../../assets/illustrations/c-workshop/score-series/fragment-28-result.svg) on @image1. Point to the first line with a count of one.*

**Sammy** “Look at the initialiser and point to the next position after the letter we've just written. What was there before the loop started? Have we written to that position yet?”

**Adam** “There's still a zero there. We replace it on the next pass and there's another one waiting after it.”

**Sammy** “Use printf as the word to build. The first unique prefix is now pri. If your first result already contains six letters, check whether you copied the whole word before entering the loop.”

[Follow the written steps](../../../start/computer-to-c/partial-names/28-one-more-letter.md) · [Previous episode](379-clear-old-answers.md) · [Next episode](381-finish-the-start.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I narrow it down as I type?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I narrow it down as I type?

**Episode 380** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Repeat a search against the original list when letters are added or taken away.

## 0:00–0:32 · A name that comes and goes

*Adam (@image4) is looking down a list on the office monitor. Sammy (@image2) asks him to name the two entrances.*

**Adam.** I’ve got east entry and east lobby. Why have you put the ramp in there as well?

**Sammy.** How much have you typed so far?

**Adam.** Just an E. Oh, I’ve got you. There’s an E on the end of side. I was only looking at the beginning.

**Sammy.** Right. Put an A after it and see who’s left.

## 0:32–1:08 · Make the request longer

**Screen shot · Office display**

Load [find-one-more-letter-desk.png](../../../assets/illustrations/office-video/find-one-more-letter-desk.png) as @image1.

![Anywhere includes the last letter of side.](../../../assets/illustrations/office-video/find-one-more-letter-desk.png)

*Show @image1 on the office monitor. Point to the e just before the gap.*

*Adam (@image4) follows the answers on the screen while Sammy (@image2) adds one more word a letter at a time.*

**Adam.** Two. And now if I put east, a space and an L, I should only have the lobby.

**Sammy.** Exactly. Suppose you change your mind. You’ve taken the L off and then you go all the way back to E and A.

**Adam.** I’d expect to see both the entrances again.

**Sammy.** Where would you go looking for the one that disappeared?

## 1:08–1:42 · Look at the counts

**Screen shot · Full-screen insert**

Load [find-one-more-letter-result.png](../../../assets/illustrations/office-video/find-one-more-letter-result.png) as @image1.

![Look in the original list after every edit.](../../../assets/illustrations/office-video/find-one-more-letter-result.png)

*Cut to @image1 full screen. Cover the last two counts until Adam predicts them.*

*Sammy (@image2) covers the original four names and leaves only the lobby showing.*

**Adam.** If that’s all you’re going to give me I can’t get the other one back. You’ll have to let me see the original list again.

**Sammy.** That’s what I do in this program. Each time the spelling changes I start with the four saved cards.

**Adam.** There’s the ramp again when I get back to E.

## 1:42–2:07 · Choose a different rule

*Sammy (@image2) points to the start of the word side.*

**Sammy.** Could I keep that ramp off the list from the beginning without taking it off the desk?

**Adam.** Ask if the name starts with E. Side starts with S. Now I know which search to use.

**Sammy.** Try that rule with all five spellings.

[Work through the example](../../../start/computer-to-c/partial-names/28-one-more-letter.md) · [Previous episode](379-clear-old-answers.md) · [Next episode](381-finish-the-start.md) · [Opening series](index.md)

-->
