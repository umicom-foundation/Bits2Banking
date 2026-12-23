<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/145-caption-columns.md

PURPOSE:
Show how to check the CSV header with header-order.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If both columns contain numbers, which one is the score?

**Episode 145** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the column names in order

*Islam and Sammy look at `header-order.c` on the office monitor.*

**Islam** “Sammy, you’ve got the number one and then 72. If you send me just those two numbers, how do I know which one’s the score?”

**Sammy** “You’ve put your finger on the reason I kept the first line. Let’s uncover it. Read the two words above those numbers.”

## 0:25–1:15 · Two interpretations of one row

*Show [Two interpretations of one row](../../../assets/illustrations/c-workshop/score-series/record-29-trace.svg) on @image1. Cover the heading and ask what 72 describes.*

**Islam** “Position and score. So the first number tells me where the entry came from and the second one is the score. What happens if I change the order of the words?”

**Sammy** “Try reading the numbers again with that new heading. What position would you be giving me this time?”

**Islam** “Seventy-two. We’ve only got three entries. That doesn’t make sense. So you check the heading before you even look at the numbers.”

## 1:15–2:20 · Compare the whole header

*Show [Compare the whole header](../../../assets/illustrations/c-workshop/score-series/record-29-result.svg) on @image1. Mark the space that changes the third result.*

**Sammy** “Yes. For these exercises we’ve agreed to use those exact column names in that order. Now look at the last example. The words are right. Can you see why that one still fails?”

**Islam** “There’s a space after the comma. I thought it made the words easier to read. Does that space count as part of the second name?”

**Sammy** “It does here. Let’s remove it and run the comparison again. When the two strings are identical, strcmp gives us zero. That’s the value we’re looking for in this check.”

[Follow the written steps](../../../start/computer-to-c/records/29-csv-header.md) · [Previous episode](144-review-two-files.md) · [Next episode](146-empty-column.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the editor swap my columns?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the editor swap my columns?

**Episode 145** · Target 2:27 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the two column names and their order before reading a picture.

## 0:00–0:27 · An unexpected heading

*@image3 leans over the monitor beside @image2.*

**Islam.** Hey Sammy, the editor’s sent me those photographs again. This time the list’s in a table. Can we read that with our program?

**Sammy.** What have you got at the top of the first column?

**Islam.** Title. Why?

**Sammy.** Because I was about to ask the computer to read a number. Let’s open it as text.

## 0:27–1:13 · Two ways to arrange a table

**Screen shot · Office display**

Load [csv-order.png](../../../assets/illustrations/office-video/csv-order.png) as @image1.

![The editor puts the title first while the program expects the ID first.](../../../assets/illustrations/office-video/csv-order.png)

*Display @image1. @image2 traces the first column of each list.*

**Islam.** Oh, that’s interesting. Where’s the line between the two columns gone?

**Sammy.** Look just after the word title.

**Islam.** There’s a comma.

**Sammy.** Yes. The editor saved the table as comma-separated values. That’s what those three letters, C S V, stand for. Follow the first column down on the left.

**Islam.** Title, Bay two, East door.

**Sammy.** Now try the other side.

**Islam.** ID, five, eight. Same photographs. You’ve just put the number first.

**Sammy.** Right. We need to agree which order we’re going to use.

## 1:13–1:57 · Read the heading exactly

**Screen shot · Full-screen insert**

Load [csv-heading.png](../../../assets/illustrations/office-video/csv-heading.png) as @image1.

![Only the first of four possible opening lines matches the required heading.](../../../assets/illustrations/office-video/csv-heading.png)

*Change @image1 to the terminal. @image3 points to the space in the third heading.*

**Sammy.** We agreed on ID followed by title. Both in small letters, with one comma between them. Can you see why the third example’s come back for checking?

**Islam.** It looks right to me. Hang on. I’ve put a space before title.

**Sammy.** And that space is part of what the program reads. Now look at the last example. Where’s the heading?

**Islam.** There isn’t one. We’re straight into the pictures.

**Sammy.** Some files come that way. Imagine we skipped the first line without looking at it.

## 1:57–2:27 · Keep the first picture

*@image2 covers the last example with a strip of paper.*

**Islam.** We’d lose Bay two. I’ll ask the editor to include the headings and put the number first.

**Sammy.** Lovely. Now, have a look at the picture we haven’t named yet. What do you expect to find after its number?

**Islam.** A comma. And then I suppose there’s nothing there.

**Sammy.** Let’s see how we read that.

[Work through the example](../../../start/computer-to-c/records/29-csv-header.md) · [Previous episode](144-review-two-files.md) · [Next episode](146-empty-column.md) · [Opening series](index.md)

-->
