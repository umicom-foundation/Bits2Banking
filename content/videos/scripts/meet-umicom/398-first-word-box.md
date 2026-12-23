<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/398-first-word-box.md

PURPOSE:
Demonstrate the lesson with word-capacity.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why do seven letters need eight bytes?

**Episode 398** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the occupied bytes

*Islam and Sammy look at `word-capacity.c` on the office monitor.*

**Islam** “Average has seven letters. I set aside seven places for it and the program rejects it. What have I overlooked?”

**Sammy** “Write one letter of average in each box, starting at index zero. After the last e, mark the position where C needs the terminating zero. Count the boxes again, including that position.”

## 0:25–1:15 · Count the eight bytes

*Show [Count the eight bytes](../../../assets/illustrations/c-workshop/score-series/prompt-words-06-trace.svg) on @image1. Count the seven letters before revealing the last box.*

**Islam** “I need an eighth box even though the word I see on the screen only has seven letters.”

**Sammy** “strlen counts the bytes before the terminator. Here sizeof q.first gives the capacity of an actual array. The scanner rejects a word that would leave no room for its ending zero. It checks a temporary record before changing the result.”

**Islam** “What if we simply take the first seven letters of averages and ignore the final s?”

## 1:15–2:20 · Keep the last valid request

*Show [Keep the last valid request](../../../assets/illustrations/c-workshop/score-series/prompt-words-06-result.svg) on @image1. Compare the rejected request with the retained first word.*

**Sammy** “Read both words back. Dropping that letter would turn an invalid request into the name of a real variable in the average program. Would the reader know that happened?”

**Islam** “No. I'd prefer the program to refuse it and keep the last valid request until I correct the spelling.”

**Sammy** “Replace averages is with numbers three. The first word now fits. Expect a successful read and numbers in the last line. If you see the earlier word, check which call returned zero.”

[Follow the written steps](../../../start/computer-to-c/two-words/06-first-word-box.md) · [Previous episode](397-two-different-words.md) · [Next episode](399-same-photo-trap.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why has the yellow box moved?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why has the yellow box moved?

**Episode 398** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the same answer after reversing the order of the search words.

## 0:00–0:38 · Same picture twice

*Adam (@image4) puts two printouts on Sammy (@image2)’s desk and matches up the corners.*

**Adam.** Sammy, can you check something for me? I thought these two would come out exactly the same.

**Sammy.** I can see the same words. I’ve got the same number at the end. What have I missed?

**Adam.** The yellow box. You’ve put it over sign on my copy and east on the other one.

**Sammy.** Did you both type the same thing?

**Adam.** We must have done. We got the same answer.

## 0:38–1:09 · Start with sign

**Screen shot · Office display**

Load [pair-first-word-box-desk.png](../../../assets/illustrations/office-video/pair-first-word-box-desk.png) as @image1.

![The first word typed starts at position 5 in the saved name.](../../../assets/illustrations/office-video/pair-first-word-box-desk.png)

*Show @image1 on the office monitor. Count the space after east.*

*Sammy (@image2) turns the first sheet round so Adam (@image4) can see the question.*

**Sammy.** Read me the very first word you typed.

**Adam.** Sign.

**Sammy.** And what have we put the box around?

**Adam.** Sign. It’s at the end of the name, though.

**Sammy.** Count from the E for me. Where does the box begin?

**Adam.** Zero, one, two, three, four for the space. Five for the S.

## 1:09–1:45 · Start with east

**Screen shot · Full-screen insert**

Load [pair-first-word-box-result.png](../../../assets/illustrations/office-video/pair-first-word-box-result.png) as @image1.

![The number stays at 8. Only the highlighted word changes.](../../../assets/illustrations/office-video/pair-first-word-box-result.png)

*Cut to @image1 full screen. Keep the photo number in the same place for the cut.*

*Adam (@image4) looks at the second sheet and moves his finger back to the beginning.*

**Adam.** Oh, this time east came first in the question. So the box is on the very first letter.

**Sammy.** That’s right. We’ve used your first word to decide where to put the box. What did we use the other word for?

**Adam.** To make sure we had the right sign. Otherwise you’d show me the west one as well.

## 1:45–2:10 · Keep the caption

*Sammy (@image2) puts the two sheets back in the same envelope.*

**Adam.** Do I have to change the name on the envelope?

**Sammy.** Leave it as it is. It’s the same photograph. All we’ve done is point to a different part of the name.

**Adam.** Good. I was beginning to run out of envelopes.

[Work through the example](../../../start/computer-to-c/two-words/06-first-word-box.md) · [Previous episode](397-two-different-words.md) · [Next episode](399-same-photo-trap.md) · [Opening series](index.md)

-->
