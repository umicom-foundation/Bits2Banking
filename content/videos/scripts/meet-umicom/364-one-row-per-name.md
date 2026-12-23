<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/364-one-row-per-name.md

PURPOSE:
Demonstrate the lesson with one-name-once.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there three letters but only two results?

**Episode 364** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Make two totals

*Sara and Sammy look at `one-name-once.c` on the office monitor.*

**Sara** “I've searched for a. I can see three of them across the list, but there are only two names in the results. Is the program missing one?”

**Sammy** “Write average, scanf and sum on separate lines. Underline every a you find. Next, put a single tick at the start of each line that has at least one underline. Count the marks separately.”

## 0:25–1:15 · Count rows and letters

*Show [Count rows and letters](../../../assets/illustrations/c-workshop/score-series/fragment-12-trace.svg) on @image1. Mark both a characters before ticking the row once.*

**Sara** “I have three underlines and two ticks. The name average accounts for two of the underlines all by itself.”

**Sammy** “The outer loop visits a name once. strchr tells us whether that name qualifies for the list. The inner loop visits each character and counts every a, including the second a in average.”

**Sara** “When the inner loop moves the pointer to the end, does it lose the start of the name?”

## 1:15–2:20 · Keep one result per name

*Show [Keep one result per name](../../../assets/illustrations/c-workshop/score-series/fragment-12-result.svg) on @image1. Read the two totals with their headings.*

**Sammy** “Look at where we set the pointer for that loop. It's a local copy. Moving it doesn't change the pointer stored in the array. Which total would you put above a menu of names?”

**Sara** “Two. If I put three at the top I'd expect a third name that I could select.”

**Sammy** “Change both occurrences of the search character in the program to e. Expect one name and two letters. If only one total changes, compare the letter in the condition with the one passed to strchr.”

[Follow the written steps](../../../start/computer-to-c/partial-names/12-one-row-per-name.md) · [Previous episode](363-little-word.md) · [Next episode](365-cases-on-paper.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we save that photograph twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we save that photograph twice?

**Episode 364** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish the number of matching labels from the number of times text occurs.

## 0:00–0:33 · A longer menu than expected

*Sara (@image5) pulls a chair up beside Sammy (@image2) and reads the printed list.*

**Sara.** Sammy, how many pictures did I send you from the walk between the two entrances?

**Sammy.** Two. Why?

**Sara.** Because I’ve just searched for door and it says three. Did I send you one of them twice?

**Sammy.** Let me see what you called the first one.

**Sara.** Door to door. I wanted to remember that it showed the whole route.

## 0:33–1:09 · A pencil mark for every word

**Screen shot · Office display**

Load [find-one-row-per-name-desk.png](../../../assets/illustrations/office-video/find-one-row-per-name-desk.png) as @image1.

![Two groups in the first label still give you one choice.](../../../assets/illustrations/office-video/find-one-row-per-name-desk.png)

*Show @image1 on the office monitor. Underline both copies of door.*

*Sammy (@image2) gives Sara (@image5) a pencil. She underlines both ends of the first label.*

**Sammy.** Put a line under door every time you see it. How many lines have you drawn?

**Sara.** Two on the first one and one on the second. That makes three. Oh, the number’s counting the words.

**Sammy.** And how many names are there with a line underneath?

**Sara.** Two. I’d rather you showed me two choices when I’m trying to open a photograph.

## 1:09–1:43 · Move past the word

**Screen shot · Full-screen insert**

Load [find-one-row-per-name-result.png](../../../assets/illustrations/office-video/find-one-row-per-name-result.png) as @image1.

![Use the number of names when checking a menu choice.](../../../assets/illustrations/office-video/find-one-row-per-name-result.png)

*Cut to @image1 full screen. Follow the headings before reading the numbers.*

*Sara (@image5) points to the first d while Sammy (@image2) follows the rest of the name.*

**Sammy.** When we’ve found door the first time, where shall we start looking for the next one?

**Sara.** Just after the R. Otherwise you might keep finding the same one over and over again.

**Sammy.** Good. I can write the number of times I found it alongside the name and put the name on the list once.

## 1:43–2:11 · Read the heading

*Sammy (@image2) turns the page round so Sara (@image5) can read the totals.*

**Sara.** Two names and three occurrences. All right, now I know what that three’s telling me.

**Sammy.** And when we get back to the photograph viewer, which of those numbers should I check before I let you press three?

**Sara.** The number of names. There isn’t a third one to open.

[Work through the example](../../../start/computer-to-c/partial-names/12-one-row-per-name.md) · [Previous episode](363-little-word.md) · [Next episode](365-cases-on-paper.md) · [Opening series](index.md)

-->
