<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/156-proof-before-printing.md

PURPOSE:
Show how to convert a score file and verify the saved result with convert-file.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know the new CSV file can be read back?

**Episode 156** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Keep the original file safe

*Sara and Sammy look at `convert-file.c` on the office monitor.*

**Sara** “Sammy, before I run that command, which of those two files am I going to change? I’d like to keep the one we started with.”

**Sammy** “Good idea. Read the two names from left to right. We’ll open the first one for reading. The second name is for a new file. Have a look in the folder first. Is that name already there?”

## 0:25–1:15 · Read the new file after closing

*Show [Read the new file after closing](../../../assets/illustrations/c-workshop/score-series/record-40-trace.svg) on @image1. Follow the last score across both formats.*

**Sara** “No. I’ve got the original scores. There’s no export file yet. What happens after we write the last line?”

**Sammy** “We check the result of closing the file. Then we open it again using the CSV reader. Put the two versions side by side for me. Can you see what’s changed?”

**Sara** “We’ve got a heading in the new one. There are commas where we had the colon and space. But the numbers look exactly the same.”

## 1:15–2:20 · Verify before reporting success

*Show [Verify before reporting success](../../../assets/illustrations/c-workshop/score-series/record-40-result.svg) on @image1. Point to the second argument before discussing a repeat run.*

**Sammy** “Let’s check them one pair at a time. We want the positions, the scores and the order to agree. How many rows does the program say it verified?”

**Sara** “Three. Now that I’ve got the file, what if I accidentally run the same command again?”

**Sammy** “Watch the second filename. We asked to create a new file exclusively. On this system the second attempt should be refused. Open the first export again and check that it’s still there.”

[Follow the written steps](../../../start/computer-to-c/records/40-csv-sheet.md) · [Previous episode](155-check-the-writer.md) · [Next episode](157-two-words.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is the whole picture list ready to print?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is the whole picture list ready to print?

**Episode 156** · Target 2:31 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a complete CSV heading and rows, read them back and check both order and contents.

## 0:00–0:28 · One more proof

*@image3 walks in with the catalogue. @image4 and @image5 join @image2 at the desk.*

**Islam.** Sammy, I’ve got the corrected list. Can we give it one last check before I send it to the printer?

**Sammy.** Certainly. Adam, what are the three numbers, in order?

**Adam.** Five, eight and twelve.

**Sara.** And keep an eye on the letter A. I want those quotation marks.

**Sammy.** All right. Let’s check the whole sheet together.

## 0:28–1:14 · Write the heading once

**Screen shot · Office display**

Load [proof-path.png](../../../assets/illustrations/office-video/proof-path.png) as @image1.

![The source and decoded copy are compared one position at a time.](../../../assets/illustrations/office-video/proof-path.png)

*Show @image1. @image2 follows the boxes while @image4 checks the original list.*

**Sammy.** We’ll start by reading the plain text list. Now I’ll open a temporary file. What goes at the top?

**Islam.** The names of the two columns. ID and title.

**Sammy.** How often do I write those?

**Adam.** Just once. Then a line for each of the three photographs.

**Sammy.** Lovely. When we finish writing, where are we in that file?

**Sara.** Right at the end. You’ll have to go back to the beginning to read the heading.

**Sammy.** Exactly. Then we can read the pictures back in order.

## 1:14–1:59 · Check the result before printing

**Screen shot · Full-screen insert**

Load [proof-sheet.png](../../../assets/illustrations/office-video/proof-sheet.png) as @image1.

![The first sheet passes the expected checks and the second stops at its duplicate ID.](../../../assets/illustrations/office-video/proof-sheet.png)

*Change @image1 to the two outcomes. @image5 points to the lower result.*

**Sammy.** First I’ll check the number of pictures. Then I’ll take them one at a time and compare the number and the title at the same position.

**Islam.** There it is. Three pictures verified in order.

**Sara.** What’s that underneath?

**Sammy.** I tried the old list with two pictures numbered five. Where should we stop?

**Adam.** When we read the original. We don’t want to make a new file out of that.

**Sammy.** Right. And the temporary file from our first check goes away when we close it.

## 1:59–2:31 · Look at the picture

*@image2 holds up the cover and @image3 looks at the original photograph.*

**Islam.** So we’re ready?

**Sammy.** One last question. If we’d written Bay two under a photograph of Bay three, would the computer have spotted it?

**Sara.** No. It would have copied the wrong words perfectly.

**Sammy.** Exactly. Let’s look at the photograph.

**Adam.** Bay two. It’s on the sign just above the door.

**Islam.** Lovely. That’s the proof I needed.

[Work through the example](../../../start/computer-to-c/records/40-csv-sheet.md) · [Previous episode](155-check-the-writer.md) · [Proof an export](../../../simple-steps/proof-an-export.md) · [Opening series](index.md)

[Next episode · Why did my title arrive in two pieces?](157-two-words.md)

-->
