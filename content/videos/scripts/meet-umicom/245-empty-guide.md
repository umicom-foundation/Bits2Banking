<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/245-empty-guide.md

PURPOSE:
Show how to check empty and single-element searches with search-limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does the search do when the length is zero?

**Episode 245** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Cover the unused part

*Adam and Sammy look at `search-limits.c` on the office monitor.*

**Adam** “Sammy, can we actually search an empty list? What's the point of passing in an array if we're going to tell the function there's nothing in it?”

**Sammy** “Let me show you why I put that in the first check. Watch the line that works out the middle position. When we give it a length of zero, does it get there?”

## 0:25–1:15 · Read only the stated length

*Show [Read only the stated length](../../../assets/illustrations/c-workshop/score-series/lookup-02-trace.svg) on @image1. Cover every entry before tracing the first check.*

**Adam** “The loop says the lower number has to be smaller than the upper one. They're both zero. It doesn't even go in.”

**Sammy** “Exactly. We've just checked an important case without needing to make another array. Now I'll let it see one entry. What would you expect if we search for printf?”

**Adam** “It's the first one, so we start at zero and finish just before one. If you give it the next entry as well, the end should go up to two.”

## 1:15–2:20 · Follow the upper boundary

*Show [Follow the upper boundary](../../../assets/illustrations/c-workshop/score-series/lookup-02-result.svg) on @image1. Uncover scanf and ask what the fourth result would be.*

**Sammy** “Right. Now I'm going to show it the third name. Would you still expect the end of the matching group to be the same as the length?”

**Adam** “No, the last one's scanf. We'd still have only two. That means the check we wrote for the first three runs is going to complain.”

**Sammy** “It will. Leave the search alone for a moment. Write down what the fourth answer should be and change the check to allow for it.”

[Follow the written steps](../../../start/computer-to-c/lookup/02-empty-guide.md) · [Previous episode](244-missing-position.md) · [Next episode](246-capital-letter.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens before the first photograph arrives?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens before the first photograph arrives?

**Episode 245** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check that empty, one-picture and all-equal indexes give usable boundaries.

## 0:00–0:31 · Before opening time

*Sammy (@image2) switches on the office display. Adam (@image4) has four blank spaces ready on the desk.*

**Adam.** Can I try the search before Sara gets here?

**Sammy.** Certainly. What would you like to look for?

**Adam.** A lift.

**Sammy.** How many pictures have we put in the list?

**Adam.** None. I just want to know if it’ll try to look at the first one anyway.

**Sammy.** That’s a very good reason to try it now.

## 0:31–1:02 · Start with nothing

**Screen shot · Office display**

Load [desk-empty-guide-desk.png](../../../assets/illustrations/office-video/desk-empty-guide-desk.png) as @image1.

![The end moves from zero to one after the first photograph.](../../../assets/illustrations/office-video/desk-empty-guide-desk.png)

*Show @image1 on the office monitor. Place the first photograph only after checking the empty list.*

*Sammy (@image2) points to two marks in exactly the same place. Adam (@image4) slides one print into the first space.*

**Sammy.** Before you put that picture down, where did our search begin?

**Adam.** Zero.

**Sammy.** And where did it end?

**Adam.** Zero as well. So it didn’t have anywhere to look.

**Sammy.** Right. Now you’ve put one photograph in. Where should the end mark go?

**Adam.** Just past that one. I’d put it at one.

## 1:02–1:50 · Read the brackets

**Screen shot · Full-screen insert**

Load [desk-empty-guide-result.png](../../../assets/illustrations/office-video/desk-empty-guide-result.png) as @image1.

![Four equal headings occupy the half-open interval from zero to four.](../../../assets/illustrations/office-video/desk-empty-guide-result.png)

*Cut to @image1 full screen. Read the four included indices and stop before 4.*

*Adam (@image4) arranges the remaining prints. Sammy (@image2) taps the two different brackets on the screen.*

**Adam.** All four of these say Lift. I’ve got a square bracket on one side and a round one on the other. Did you mean to do that?

**Sammy.** I did. Start with the position beside the square bracket. When you reach the number by the round one, stop before you read it.

**Adam.** Zero, one, two, three. That’s four.

**Sammy.** Now look at the first line again. How many times do you have to reach for a photograph?

**Adam.** I don’t even move my hand.

## 1:50–2:15 · Change the last card

*Sammy (@image2) hands Adam (@image4) a picture of the yard.*

**Sammy.** Swap that for the very last lift. Before we run the program again, tell me which of those three lines you expect to change.

**Adam.** The last one. The first two drawings never used the fourth picture in the first place.

[Work through the example](../../../start/computer-to-c/lookup/02-empty-guide.md) · [Previous episode](244-missing-position.md) · [Next episode](246-capital-letter.md) · [Opening series](index.md)

-->
