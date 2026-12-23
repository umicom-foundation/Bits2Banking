<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/152-file-or-row.md

PURPOSE:
Show how to check a complete CSV file with load-csv.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did three valid rows fail as a group?

**Episode 152** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read past the header

*Adam and Sammy look at `load-csv.c` on the office monitor.*

**Adam** “Sammy, I’ve checked every line separately and they all work. As soon as I put the three together, the program says the table’s invalid.”

**Sammy** “Let’s open both files. Leave the scores covered for a moment. Read me the first column in the file that worked.”

## 0:25–1:15 · Compare the position columns

*Show [Compare the position columns](../../../assets/illustrations/c-workshop/score-series/record-36-trace.svg) on @image1. Hide the score column and read the positions.*

**Adam** “One, two, three. And in the other one I’ve got one, two, one. I missed that because I was looking at the last score. Thirty-three seemed all right to me.”

**Sammy** “It is a perfectly good score. And position one is a perfectly good position on its own. At what point do we have enough information to see the problem?”

**Adam** “When I try to put the last row in the table. I can see I’ve already used position one. There’s no entry for position three.”

## 1:15–2:20 · Read the complete result

*Show [Read the complete result](../../../assets/illustrations/c-workshop/score-series/record-36-result.svg) on @image1. Identify the one change needed to accept the second table.*

**Sammy** “Exactly. That’s why we ask two questions. Can I make a record from this line? Can I add that record to the ones I’ve already got?”

**Adam** “I’ll change the last position to three. If I leave everything else exactly as it is, the file should be accepted.”

**Sammy** “Try it in a copy. Then take the last line out altogether. The two remaining rows are fine, but count the positions you’ve supplied. Are they all there?”

[Follow the written steps](../../../start/computer-to-c/records/36-csv-load.md) · [Previous episode](151-damaged-caption.md) · [Next episode](153-different-files.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did every line pass but the whole list fail?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did every line pass but the whole list fail?

**Episode 152** · Target 2:28 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read an entire CSV sheet and keep the previous one after a failed load.

## 0:00–0:28 · A choice of two pictures

*@image3 is looking for a photograph while @image2 checks the export.*

**Islam.** Hey Sammy, I’ve checked the file and it says inspection complete. Can you open picture five for me?

**Sammy.** Which five would you like?

**Islam.** What do you mean, which five?

**Sammy.** Have a look at the list we’ve just read. I’ve got two different answers for you.

**Islam.** How did we let that through?

## 0:28–1:12 · Read the lines aloud

**Screen shot · Office display**

Load [csv-repeat.png](../../../assets/illustrations/office-video/csv-repeat.png) as @image1.

![Lines two and four refer to picture five.](../../../assets/illustrations/office-video/csv-repeat.png)

*Show @image1. @image3 points at each number in turn.*

**Sammy.** Start with the first picture. Have we got a number and a title?

**Islam.** Five, Bay two. Yes.

**Sammy.** Next?

**Islam.** Eight, East door, with the comma. That one’s fine as well. Then five again, Bay three.

**Sammy.** Which individual line would you say was badly written?

**Islam.** None of them. You’ve got to see the other five to know anything’s wrong.

**Sammy.** Exactly. The first program showed us whether it could read each row. We’re going to ask a bit more of this one.

## 1:12–1:57 · Hold the new list separately

**Screen shot · Full-screen insert**

Load [csv-import.png](../../../assets/illustrations/office-video/csv-import.png) as @image1.

![The inspection can read all the rows. The importer keeps the old display.](../../../assets/illustrations/office-video/csv-import.png)

*Switch @image1 to the two results. @image2 indicates the duplicate warning.*

**Sammy.** I’ll keep every picture we accept on a separate sheet. Just before we put another one on there we’ll look through the numbers we’ve got already.

**Islam.** So when we get to the second five we’ll find the first one.

**Sammy.** Right. Which line should I ask you to look at?

**Islam.** The third picture. Hang on, that’s line four because we’ve got the headings at the top.

**Sammy.** Exactly. And what’s left on display while you’re sorting that out?

**Islam.** Forty two. Studio’s still there.

## 1:57–2:28 · Check the original

*@image3 lays the photographs beside the file.*

**Islam.** I’ll go back to the original photographs and find out which number belongs to Bay three.

**Sammy.** Good. It might even be a correction to Bay two. I wouldn’t want to guess.

**Islam.** Once I’ve checked, I’ll give you the whole list again.

**Sammy.** Lovely. Then we’ll see whether it agrees with the plain text version.

[Work through the example](../../../start/computer-to-c/records/36-csv-load.md) · [Previous episode](151-damaged-caption.md) · [Next episode](153-different-files.md) · [Opening series](index.md)

-->
