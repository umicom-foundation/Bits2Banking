<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/355-shorter-label.md

PURPOSE:
Demonstrate the lesson with prefix-end.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did sums find sum?

**Episode 355** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Mark the end of each string

*Sara and Sammy look at `prefix-end.c` on the office monitor.*

**Sara** “I can get rid of the number two now. I measured the name in the list instead. Why does that let me type an extra s?”

**Sammy** “Write sum above sums. Put a small zero after the last letter of each string. Now draw a line after the third column. Which of the two endings can you see to the left of your line?”

## 0:25–1:15 · Compare the fourth position

*Show [Compare the fourth position](../../../assets/illustrations/c-workshop/score-series/fragment-03-trace.svg) on @image1. Draw the boundary after m, then move it one place.*

**Sara** “Neither ending. I've only looked at s, u and m. I suppose I've accidentally asked whether the request starts with the stored name.”

**Sammy** “Using strlen(name) limits this comparison to three characters. Using strlen(key) allows a fourth. At that position the stored name has a terminating zero and the request has an s. The comparison stops there.”

**Sara** “Will it try to look beyond the end of sum if I ask it to compare four characters?”

## 1:15–2:20 · Compare the two limits

*Show [Compare the two limits](../../../assets/illustrations/c-workshop/score-series/fragment-03-result.svg) on @image1. Point to the limit used for each line.*

**Sammy** “That fourth position is part of the array. It holds the terminating zero. A string comparison doesn't keep reading past that terminator. Which result do you want here?”

**Sara** “Zero for the second check. I want to find names that begin with everything I typed, including the last s.”

**Sammy** “Swap the strings so the name is sums and the request is sum. The two results should reverse. Decide which question the search needs to answer before choosing a length.”

[Follow the written steps](../../../start/computer-to-c/partial-names/03-shorter-label.md) · [Previous episode](354-use-typed-length.md) · [Next episode](356-nothing-typed.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the name ends first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the name ends first?

**Episode 355** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the direction of a prefix comparison.

## 0:00–0:37 · A label on the old list

*Adam (@image4) finds a slip marked east tucked into the guide. Sammy (@image2) opens the newer list.*

**Adam.** Sammy, this is the one we used yesterday. It just says east. Are you going to change that as well?

**Sammy.** No. Let’s keep it there for a minute. Suppose I ask you for east, a space and the letter E. Would you bring me that slip?

**Adam.** It’s got the word east on it.

**Sammy.** Has it got everything else I asked for?

**Adam.** No. It ends just there.

## 0:37–1:10 · Look at the fifth place

**Screen shot · Office display**

Load [find-shorter-label-desk.png](../../../assets/illustrations/office-video/find-shorter-label-desk.png) as @image1.

![The first line ends where the request still has a space.](../../../assets/illustrations/office-video/find-shorter-label-desk.png)

*Show @image1 on the office monitor. Align END with SP in the first pair.*

*Sammy (@image2) puts the two lines together. Adam (@image4) rests a pencil across the ends.*

**Sammy.** What’s directly underneath the place where the top one ends?

**Adam.** A space. And there’s still an E after that.

**Sammy.** So even though I’ve asked the computer to compare up to six places, we already have an answer.

**Adam.** It can stop there. It doesn’t have to go looking past the end of the short one.

## 1:10–1:43 · Read from left to right

**Screen shot · Full-screen insert**

Load [find-shorter-label-result.png](../../../assets/illustrations/office-video/find-shorter-label-result.png) as @image1.

![A short label cannot supply the missing letters.](../../../assets/illustrations/office-video/find-shorter-label-result.png)

*Cut to @image1 full screen. Reveal the short label before the longer one.*

*Adam (@image4) reads the questions aloud and Sammy (@image2) turns each slip face up.*

**Adam.** Does east start with east E? No. Does east entry start with east E? Yes. And you’ve typed the whole thing on that last line.

**Sammy.** Would you want the name to disappear the moment you finished spelling it?

**Adam.** Of course not. I just wanted to make sure I’d got the right one.

## 1:43–2:09 · Turn the question round

*Sammy (@image2) exchanges the two slips.*

**Sammy.** Now I’ve got east E here and I’m asking whether it begins with east.

**Adam.** Yes. It’s the same two bits of paper, but you’re asking me a different question.

**Sammy.** That’s why I like to give those two parts of the program different names.

[Work through the example](../../../start/computer-to-c/partial-names/03-shorter-label.md) · [Previous episode](354-use-typed-length.md) · [Next episode](356-nothing-typed.md) · [Opening series](index.md)

-->
