<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/148-two-quote-marks.md

PURPOSE:
Show how to read a quotation mark inside a quoted field with quoted-text.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are the quotation marks doubled?

**Episode 148** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the CSV text before the C spelling

*Islam and Sammy look at `quoted-text.c` on the office monitor.*

**Islam** “Sammy, I can see why you put quotes around the greeting. But now you’re showing me the actual printf statement. Where did all those extra quotation marks come from?”

**Sammy** “Let’s start with the line we want to get back. We’ve got printf, an opening parenthesis and then a quotation mark. Do you want that quotation mark to appear in the result?”

## 0:25–1:15 · Read the stored CSV characters

*Show [Read the stored CSV characters](../../../assets/illustrations/c-workshop/score-series/record-32-trace.svg) on @image1. Cover the outer quotes and mark the two pairs inside.*

**Islam** “Yes. I want to see the expression exactly as I’d type it. I need another quote after world as well.”

**Sammy** “Good. Now look at the stored field. Cover the very first quote and the very last one. They mark the outside of the field. What do you see just before hello?”

**Islam** “Two quotation marks together. So that pair gives me one quote in the result. There’s another pair after world. I can read it now. What about the backslashes in the source?”

## 1:15–2:20 · Print the decoded field

*Show [Print the decoded field](../../../assets/illustrations/c-workshop/score-series/record-32-result.svg) on @image1. Count the displayed quotes around the greeting.*

**Sammy** “That’s a separate step. In our C string the backslash tells the compiler that the next quotation mark is part of the text. Let’s see what the program actually displays.”

**Islam** “I’ve got one quote on each side of the greeting and no backslashes. Just the expression we started with.”

**Sammy** “Exactly. Whenever you’re unsure, write the saved field on one line and the text you want underneath it. Read each pair once.”

[Follow the written steps](../../../start/computer-to-c/records/32-csv-quote.md) · [Previous episode](147-title-comma.md) · [Next episode](149-read-export.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why are there three quotation marks after the A?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why are there three quotation marks after the A?

**Episode 148** · Target 2:27 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Decode paired quotation marks and recognise a missing closing mark.

## 0:00–0:27 · Three marks at the end

*@image5 taps the last three marks on a printout. @image2 looks over her shoulder.*

**Sara.** Hey Sammy, did the editor get stuck on the quotation mark key?

**Sammy.** Why, how many have you got?

**Sara.** Three after the A. I only wanted one.

**Sammy.** Let me see the sign again. Right, one either side of the A. Shall we go through the file together, one mark at a time?

## 0:27–1:12 · Separate the outer marks

**Screen shot · Office display**

Load [csv-door.png](../../../assets/illustrations/office-video/csv-door.png) as @image1.

![The two marks around A are each written twice in the CSV field.](../../../assets/illustrations/office-video/csv-door.png)

*Show @image1. @image2 covers the first and last marks with two fingers.*

**Sammy.** What are these two on the outside doing?

**Sara.** They tell us where the title begins and ends.

**Sammy.** Good. I’ll keep my fingers over those. What have you got before the A?

**Sara.** Two marks together.

**Sammy.** Inside a quoted field the editor writes a pair when it wants us to keep one quotation mark in the title. So how many do you put on the screen?

**Sara.** One. Then the letter A. Then another pair, so I’ll keep one of those as well.

## 1:12–1:57 · Look one place ahead

**Screen shot · Full-screen insert**

Load [csv-close.png](../../../assets/illustrations/office-video/csv-close.png) as @image1.

![The second title never closes and the third has a letter after the closing mark.](../../../assets/illustrations/office-video/csv-close.png)

*Change @image1 to the three endings. @image5 points to the unfinished example.*

**Sammy.** Now I’ll take my finger off that last mark. There’s your third one.

**Sara.** That’s the one that closes the title. How does the program know which is which?

**Sammy.** When we’re inside the title and we see a mark, we look one place ahead. Another mark? Keep one and step over both. Otherwise we’ve reached the closing mark. Now look at the middle example.

**Sara.** We’ve got to the end and we’re still waiting for it.

**Sammy.** Exactly. We can tell the editor what’s missing.

## 1:57–2:27 · A letter out of place

*@image2 points to the last A and @image5 checks her sign.*

**Sara.** What about that last one? It’s got an opening mark and a closing mark.

**Sammy.** Where’s the A?

**Sara.** Outside. And the title’s supposed to be our last column. We’ve got an extra letter hanging off the end.

**Sammy.** Lovely. Now we know enough to try a whole file. Keep that sign with you.

[Work through the example](../../../start/computer-to-c/records/32-csv-quote.md) · [Previous episode](147-title-comma.md) · [Next episode](149-read-export.md) · [Opening series](index.md)

-->
