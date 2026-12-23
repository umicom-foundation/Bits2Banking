<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/221-proof-values.md

PURPOSE:
Show how to compare two lists after reading them back with compare-six.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How could six rows still be the wrong answer?

**Episode 221** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check both fields in order

*Sara and Sammy look at `compare-six.c` on the office monitor.*

**Sara** “Sammy, these files have the same number of rows. The headings match and the positions are all in the right order. There's still something different, isn't there?”

**Sammy** “I'll give you a moment to find it. Start at the bottom of the two files. Read the last pair on the left and then the one on the right.”

## 0:25–1:15 · Find a single changed field

*Show [Find a single changed field](../../../assets/illustrations/c-workshop/score-series/grow-21-trace.svg) on @image1. Cover the last score and compare everything else first.*

**Sara** “Six, 72. Six, 73. Just that last digit. I could quite easily have missed that looking at the two files on the screen.”

**Sammy** “That's why I want the program to look at each score as well as each position. We can rule out a match straight away if the counts differ. What can we say if the counts agree?”

**Sara** “Only that we've got the same number of records to compare. We still have to look inside them. Let me run it with both filenames.”

## 1:15–2:20 · Check the mismatch

*Show [Check the mismatch](../../../assets/illustrations/c-workshop/score-series/grow-21-result.svg) on @image1. Run again using the same input twice.*

**Sammy** “Go ahead. The first line tells us six and six. Now look at the next line. The comparison says zero. What would be a quick way to give it two inputs we know should match?”

**Sara** “I could give it the same filename twice. That should give me a one. Then I could try the file I saved in the last exercise against the six results here.”

**Sammy** “Exactly. Check the status as well. If the files couldn't be opened, we wouldn't have a comparison to report.”

[Follow the written steps](../../../start/computer-to-c/growing/21-proof-values.md) · [Previous episode](220-save-six.md) · [Next episode](222-independent-draft.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “These two files look different. Are the pictures the same?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# These two files look different. Are the pictures the same?

**Episode 221** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare parsed IDs, captions and order independently of the way the CSV was written.

## 0:00–0:31 · A careful comparison

*Sara (@image5) holds two printouts up to the office light. Sammy (@image2) looks over her shoulder.*

**Sara.** You said these were the same. I’ve put one on top of the other and the words don’t line up.

**Sammy.** Let me have a look. Ah, you’ve printed the two files as text.

**Sara.** Well, you asked me to compare them.

**Sammy.** I did. I should have told you what I wanted you to compare.

## 0:31–1:22 · Two first lines

**Screen shot · Office display**

Load [album-proof-values-desk.png](../../../assets/illustrations/office-video/album-proof-values-desk.png) as @image1.

![The first two titles are the same with or without outer quotes.](../../../assets/illustrations/office-video/album-proof-values-desk.png)

*Show @image1 on the office monitor. Compare the two first lines before discussing the reader.*

*Sammy (@image2) points to the first data row in each editor window.*

**Sammy.** Read the number on the left.

**Sara.** Twelve. Same on the right. And both say West door, but only one has quotation marks.

**Sammy.** Right. When the program reads those rows, what do you expect to see underneath the photograph?

**Sara.** West door in both. So the picture captions will line up even though the files don’t.

**Sammy.** Exactly. There are jobs where every single byte matters. This time I’m checking the booklet our visitor will see.

**Sara.** What about the order of the pages?

**Sammy.** I’m glad you asked. There’s one more comparison to make.

## 1:22–1:56 · The comparison

**Screen shot · Full-screen insert**

Load [album-proof-values-result.png](../../../assets/illustrations/office-video/album-proof-values-result.png) as @image1.

![Both parsed first pages hold the same ID and caption.](../../../assets/illustrations/office-video/album-proof-values-result.png)

*Cut to @image1 full screen. Follow the title, number and page across the two columns.*

*Sara (@image5) points to the two lists and reads the last entry.*

**Sara.** Both have the lift at the end. Would that be enough?

**Sammy.** What if somebody’s swapped the loading bay and the east entry?

**Sara.** Same last picture. Same number of pages. Wrong order.

**Sammy.** That’s why we go down the two lists together. Same photograph number, same title, same place. All the way to the bottom.

## 1:56–2:11 · A clearer request

*Sammy (@image2) hands Sara (@image5) the proofs again.*

**Sammy.** Would you check the pages for me?

**Sara.** The photographs and the wording in order?

**Sammy.** Yes, please.

**Sara.** That I can do.

[Work through the example](../../../start/computer-to-c/growing/21-proof-values.md) · [Previous episode](220-save-six.md) · [Next episode](222-independent-draft.md) · [Opening series](index.md)

-->
