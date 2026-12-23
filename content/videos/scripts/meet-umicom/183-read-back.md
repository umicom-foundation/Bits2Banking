<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/183-read-back.md

PURPOSE:
Show how to compare the saved rows in order with read-saved.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two valid files contain different answers?

**Episode 183** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check both fields at each index

*Islam and Sammy look at `read-saved.c` on the office monitor.*

**Islam** “Sammy, both files opened. I've checked every position and every score. They're all there. So why does one give me a one and the other a zero?”

**Sammy** “I believe you. Let's put both files side by side and try a slightly different question. What's the first score you see under the heading on the left?”

## 0:25–1:15 · Check one index at a time

*Show [Check one index at a time](../../../assets/illustrations/c-workshop/score-series/edit-19-trace.svg) on @image1. Compare only index zero first.*

**Islam** “Position one, 72. On the right it's position three, 33. But if I go down one line on the right, there's the 72.”

**Sammy** “Exactly. If I asked whether position one still had the same score, you'd be right to go looking for it. This time I asked for the rows in a particular order.”

**Islam** “So I need to compare the first row with the first row, then the second with the second. The first comparison's already enough to tell us they're different.”

## 1:15–2:20 · Distinguish a mismatch from a read error

*Show [Distinguish a mismatch from a read error](../../../assets/illustrations/c-workshop/score-series/edit-19-result.svg) on @image1. Read the two answers and then the second process status.*

**Sammy** “That's right. Now run it with the original file first. The comparison says one. Try the other file. This time the comparison says zero. Look underneath at the program status.”

**Islam** “That's a one. I keep having to remind myself which of those two answers I'm looking at.”

**Sammy** “Read the words alongside the first one. Same rows in order? No. Then look at the status. The program is reporting that mismatch. Try the file you saved in the last exercise as well.”

[Follow the written steps](../../../start/computer-to-c/editing/19-read-back.md) · [Previous episode](182-new-copy.md) · [Next episode](184-editor.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if all the names are right but the cover is wrong?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if all the names are right but the cover is wrong?

**Episode 183** · Target 2:35 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare the saved copy with the requested edition in display order.

## 0:00–0:33 · The wrong cover

*Sara (@image5) places two folded exhibition programmes on the desk. Sammy (@image2) picks one up.*

**Sara.** Sammy, I’ve checked every single caption on both. They’re all there. I still can’t send that one.

**Sammy.** Which one have I picked up?

**Sara.** The one with the door on the front. They wanted the loading bay on the front this time.

**Sammy.** Ah. So when we say the two lists agree, we need to be a bit more precise.

## 0:33–1:13 · Check the first position

**Screen shot · Office display**

Load [caption-read-back-desk.png](../../../assets/illustrations/office-video/caption-read-back-desk.png) as @image1.

![Both sheets contain the same photos with a different first row.](../../../assets/illustrations/office-video/caption-read-back-desk.png)

*Show @image1 on the office monitor. Place a paper cover over the lower two lines in each column.*

*Sammy (@image2) folds the lower part of each list out of sight.*

**Sammy.** If I ask you to find number five, can you find it on both sheets?

**Sara.** Yes. It’s at the top of one and the bottom of the other.

**Sammy.** Are the words the same?

**Sara.** Exactly the same.

**Sammy.** Now let me cover the bottom two pictures. What’s on the front of each programme?

**Sara.** Completely different photographs. I was asking the right question about the names but I’d forgotten the order.

## 1:13–2:13 · Read the report

**Screen shot · Full-screen insert**

Load [caption-read-back-result.png](../../../assets/illustrations/office-video/caption-read-back-result.png) as @image1.

![The first difference is between IDs 5 and 12.](../../../assets/illustrations/office-video/caption-read-back-result.png)

*Cut to @image1 full screen. Use the picture numbers as well as the names when reading the report.*

*Sara (@image5) checks the first line below the heading.*

**Sammy.** When we open the copy, the first thing we check is how many photographs there are. If that agrees, we put the two lists next to one another and read straight across.

**Sara.** So I can tell the printer exactly where I found the difference.

**Sammy.** Yes. Which position do you give him?

**Sara.** One. I know the program starts at zero, but he’s looking at the first picture.

**Sammy.** Now suppose you’ve got the loading bay on both covers, but one still has the old caption. Will this check pick that up?

**Sara.** Yes, because we’re comparing the words as well as the numbers. It’ll still stop on the first picture.

## 2:13–2:35 · The actual file

*Sammy (@image2) points to the name above the open copy.*

**Sammy.** One last thing. Which file did you open?

**Sara.** The one we’re sending him. I nearly opened the approved list twice.

**Sammy.** I’ve done that myself. Best way of getting a perfect answer to the wrong question.

[Work through the example](../../../start/computer-to-c/editing/19-read-back.md) · [Previous episode](182-new-copy.md) · [Next episode](184-editor.md) · [Opening series](index.md)

-->
