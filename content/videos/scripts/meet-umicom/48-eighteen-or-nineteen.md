<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/48-eighteen-or-nineteen.md

PURPOSE:
Film the question “Is the difference at 18 or 19?” in the office shell series.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the difference at 18 or 19?

**Episode 48** · Target 2:34 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Match a byte number in a comparison report to an offset in a file.

## 0:00–0:29 · Compare the notes

*@image4 brings a note to @image2 at the office desk. @image3 puts a second note marked 19 beside it.*

**Adam.** Sammy, I've got nineteen and you've got eighteen. One of us is a byte out.

**Sammy.** Possibly. Islam, which two files did you give him?

**Islam.** The report and the grid. I checked the names twice.

**Sammy.** Lovely. Let's find the actual byte before we start changing anybody's numbers.

## 0:29–1:18 · Ask for a short comparison

**Screen shot · Terminal**

Load [shell-first-change.png](../../../assets/illustrations/office-video/shell-first-change.png) as @image1.

![The first 16 bytes agree. The comparison of 24 bytes reports byte 19 and status 1.](../../../assets/illustrations/office-video/shell-first-change.png)

*@image2 points to 16 in the first command on @image1. @image3 uncovers the second comparison. Zoom to byte 19.*

**Sammy.** This command compares the two pictures a byte at a time. First we'll let it look at just sixteen bytes.

**Adam.** It didn't say anything.

**Islam.** What status did you get?

**Adam.** Zero.

**Sammy.** So far they agree. The signature, the length and the name of the header should all be the same. Let it look at the first twenty-four now.

**Adam.** There. Byte nineteen. And it says line three. I didn't know pictures had lines of text.

**Sammy.** Two of the earlier bytes happen to be line feeds. Let's stick to the byte number. That's the useful part for us.

## 1:18–2:08 · Line up the columns

**Screen shot · Projector**

Load [shell-two-scales.png](../../../assets/illustrations/office-video/shell-two-scales.png) as @image1.

![The nineteenth byte has offset 18. The report contains 05 and the grid contains 03.](../../../assets/illustrations/office-video/shell-two-scales.png)

*Put the table into @image1. @image3 covers the offset column. @image4 finds 05 and 03. @image2 reveals the column beside 19.*

**Sammy.** Which two values are we talking about?

**Adam.** Five in the report. Three in the grid.

**Sammy.** Point to the first byte of the width.

**Adam.** That's number seventeen. Then eighteen. Then nineteen. Here's the five.

**Sammy.** Good. Now, Islam, show him what I wrote at the top of my column.

**Islam.** Offset. How many bytes come before this one?

**Adam.** Eighteen.

**Sammy.** So if I say go past eighteen bytes and you say give me byte nineteen, where do our fingers end up?

**Adam.** On the same five. We were both right.

## 2:08–2:34 · Choose a clearer note

*@image4 labels the two numbers on his note. @image2 points to the adjacent byte on the print of the grid.*

**Sammy.** Suppose you're sending me that note tomorrow. What will you put on it?

**Adam.** Byte nineteen, offset eighteen. And I'll put the values beside them.

**Islam.** What about the next byte?

**Adam.** That's different as well.

**Sammy.** Good. That command told us where they first differed. We still need to read the rest.

[Work through the example](../../../lessons/02-programming/shell-practice/05-find-a-difference.md) · [Previous episode](47-one-byte-short.md) · [Next episode](49-empty-report.md) · [Opening series](index.md)
