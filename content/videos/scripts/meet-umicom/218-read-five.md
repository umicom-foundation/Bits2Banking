<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/218-read-five.md

PURPOSE:
Show how to read five scores from a CSV file with read-five.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there six lines but only five results?

**Episode 218** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the header separately

*Sara and Sammy look at `read-five.c` on the office monitor.*

**Sara** “Sammy, I was looking at the file you've just opened. I can see six lines of text, but I thought you said we were starting with five results.”

**Sammy** “Let's count them together. Start at the top and tell me the position and score on that very first line.”

## 0:25–1:15 · Separate the header

*Show [Separate the header](../../../assets/illustrations/c-workshop/score-series/grow-18-trace.svg) on @image1. Count the data lines starting below the header.*

**Sara** “It actually says position and score. There aren't any numbers there. So the first record's the next one down, three and 33.”

**Sammy** “That's right. We read that first line separately to check we're looking at the right columns. From there on we expect a number, a comma and another number. What's the last pair?”

**Sara** “Five and zero. I remember the reader we used earlier wanted exactly three scores. Would that one have accepted this file?”

## 1:15–2:20 · Read the last record

*Show [Read the last record](../../../assets/illustrations/c-workshop/score-series/grow-18-result.svg) on @image1. Check the last stored position and its zero score.*

**Sammy** “No. We gave that exercise a particular size. This time the list grows as we accept the records. Watch what the program prints when it gets to the end of the file.”

**Sara** “Five rows and the last one's five, zero. Can I try changing the order of the words at the top without moving the numbers?”

**Sammy** “Try it in a copy. If the heading says score first, we could easily give the numbers the wrong meaning. That's why we check the column names before we start filling the list.”

[Follow the written steps](../../../start/computer-to-c/growing/18-read-five.md) · [Previous episode](217-ask-photo.md) · [Next episode](219-keep-open.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does the old reader stop at the lift?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does the old reader stop at the lift?

**Episode 218** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Load a five-row file into a new album and distinguish a data row from its file line number.

## 0:00–0:36 · A call the next morning

*Islam (@image3) brings a printout to Sammy (@image2). The last line is underlined.*

**Islam.** Have a look at this. The picture of the lift is in the file but yesterday’s little program won’t open the list. It stopped at line six of my new list.

**Sammy.** Which program did you use?

**Islam.** The one that read the exhibition sheet.

**Sammy.** Ah. How many spaces did that sheet have?

**Islam.** Four. We made the album bigger but I’m still using the old reader.

## 0:36–1:11 · Line six

**Screen shot · Office display**

Load [album-read-five-desk.png](../../../assets/illustrations/office-video/album-read-five-desk.png) as @image1.

![The file has six lines including one heading and five records.](../../../assets/illustrations/office-video/album-read-five-desk.png)

*Show @image1 on the office monitor. Include the heading as Islam counts again.*

*Sammy (@image2) numbers the lines in the editor. Islam (@image3) follows on paper.*

**Sammy.** Count from the top for me.

**Islam.** West door, loading bay, east entry, side ramp, lift. Five. Why is it saying six?

**Sammy.** Go right up to the top. What’s written above the west door?

**Islam.** The heading. Does that count?

**Sammy.** It’s a line in the file. It tells us what the two columns mean. It doesn’t give us another photograph.

## 1:11–2:02 · The new reader

**Screen shot · Full-screen insert**

Load [album-read-five-result.png](../../../assets/illustrations/office-video/album-read-five-result.png) as @image1.

![The new reader prints the lift on line six.](../../../assets/illustrations/office-video/album-read-five-result.png)

*Cut to @image1 full screen. Trace the last line back to picture 17.*

*Islam (@image3) opens the same list with the album reader.*

**Sammy.** This time we check the heading and then add each picture to an album. Watch what happens after the ramp.

**Islam.** Line six, lift. Lovely. And the count at the top says five.

**Sammy.** Right. If you have to ring somebody and ask them to correct a line in that file, which number will you give them?

**Islam.** Six. If I say page six they’ll think I’ve lost a picture.

**Islam.** And if I tell somebody which photograph to look for?

**Sammy.** Give them seventeen. That number belongs to the lift in both files.

## 2:02–2:18 · One more copy

*Sammy (@image2) hands Islam (@image3) a second list.*

**Sammy.** Try that file now. Same number of rows. There’s a mistake in the last one. Let’s see if you can spot it.

[Work through the example](../../../start/computer-to-c/growing/18-read-five.md) · [Previous episode](217-ask-photo.md) · [Next episode](219-keep-open.md) · [Opening series](index.md)

-->
