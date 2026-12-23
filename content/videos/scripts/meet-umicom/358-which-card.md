<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/358-which-card.md

PURPOSE:
Demonstrate the lesson with prefix-rows.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is the second result at index three?

**Episode 358** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Write two sets of numbers

*Sara and Sammy look at `prefix-rows.c` on the office monitor.*

**Sara** “The list on my screen has two rows. I looked in the array and the second answer was in the fourth place. Did I skip a name?”

**Sammy** “Number the stored names from zero down the left of the page. Now write a second number on the right only when a name begins with pr. Start those numbers at one.”

## 0:25–1:15 · Filter four stored names

*Show [Filter four stored names](../../../assets/illustrations/c-workshop/score-series/fragment-06-trace.svg) on @image1. Cover the row numbers and let the viewer fill them in.*

**Sara** “I've got one beside prompt and two beside printf. The first row number happens to agree with its index. That's what confused me.”

**Sammy** “The variable i is the index in the original array. The variable shown counts the names we have displayed. We increase it just before printing a match. The unmatched names still occupy their original positions.”

**Sara** “If I type two to select printf, can I just subtract one and go to index one?”

## 1:15–2:20 · Read the row and its index

*Show [Read the row and its index](../../../assets/illustrations/c-workshop/score-series/fragment-06-result.svg) on @image1. Draw a line from row two back to index three.*

**Sammy** “Try it on the left side of your page. What name is stored at index one? Now compare it with the name beside row two on the right.”

**Sara** “I'd get prompt. I'll need to keep track of the results separately if I want the row number to work.”

**Sammy** “Move input to the end of the array, keeping the other names in order. The first result should still be prompt. Its index is now zero. Check the index of the second result as well.”

[Follow the written steps](../../../start/computer-to-c/partial-names/06-which-card.md) · [Previous episode](357-keep-looking.md) · [Next episode](359-lift-anywhere.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I pressed two. Why am I looking at a lift?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I pressed two. Why am I looking at a lift?

**Episode 358** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Remember the position of each match before showing a numbered choice.

## 0:00–0:33 · A surprising answer

*Adam (@image4) has a short list on the monitor. Sammy (@image2) is holding all four labels.*

**Adam.** Sammy, I think I’ve done something wrong. I asked for the second one and you’ve given me a picture of the lift.

**Sammy.** What’s the second one?

**Adam.** The lobby. It’s written right there.

**Sammy.** Have a look at the second one in my hand.

**Adam.** Oh. You’ve still got all four. Mine only shows the ones that start with east.

## 0:33–1:01 · Trace the two arrows

**Screen shot · Office display**

Load [find-which-card-desk.png](../../../assets/illustrations/office-video/find-which-card-desk.png) as @image1.

![The north lift at position 1 was skipped.](../../../assets/illustrations/office-video/find-which-card-desk.png)

*Show @image1 on the office monitor. Follow the second row across.*

*Sammy (@image2) writes the original positions on the cards. Adam (@image4) traces each result back with a pen.*

**Sammy.** The first answer came from which place on the desk?

**Adam.** Zero. And the second one came from two because you skipped the lift.

**Sammy.** Good. I’ll keep those two numbers together. When you choose an answer I’ll use them to find the right card.

## 1:01–1:35 · Move the lobby

**Screen shot · Full-screen insert**

Load [find-which-card-result.png](../../../assets/illustrations/office-video/find-which-card-result.png) as @image1.

![The same choice can come from a different place on the desk.](../../../assets/illustrations/office-video/find-which-card-result.png)

*Cut to @image1 full screen. Change only the card position.*

*Adam (@image4) looks from one number to the other. Sammy (@image2) moves the lobby to the last position.*

**Adam.** Choice two, card two. I still think I could have used the number I typed.

**Sammy.** All right. I’ve moved the lobby underneath the ramp. Let’s do the search again. What’s your second answer?

**Adam.** The lobby. But it’s at three on your desk now. Right, that’s why you kept that little list of numbers.

## 1:35–2:11 · Ask for a third answer

*Sammy (@image2) holds out the four original cards.*

**Sammy.** What if I press three?

**Adam.** There’s a third card on your desk. But I’ve only got two answers, so I shouldn’t be able to choose three.

**Sammy.** Exactly. Always check against the list the person can actually see.

**Adam.** And if I’ve moved anything on the desk I’ll do the search again before I choose. That way my arrows will still point to the right place.

[Work through the example](../../../start/computer-to-c/partial-names/06-which-card.md) · [Previous episode](357-keep-looking.md) · [Next episode](359-lift-anywhere.md) · [Opening series](index.md)

-->
