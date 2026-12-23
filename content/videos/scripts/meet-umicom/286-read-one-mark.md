<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/286-read-one-mark.md

PURPOSE:
Show how to read the saved label and text with read-division.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we tell whether the spaces at the beginning were saved?

**Episode 286** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Make the spaces visible

*Adam and Sammy look at `read-division.c` on the office monitor.*

**Adam** “Sammy, I opened the bookmark in my editor. There's a gap at the beginning of the second line. How do I know whether that's in the file or just the way the editor displays it?”

**Sammy** “Let's mark the beginning and the end when we print it. I'll put an opening square bracket immediately before the string and a closing one immediately after it.”

## 0:25–1:15 · Count from the opening bracket

*Show [Count from the opening bracket](../../../assets/illustrations/c-workshop/score-series/mark-15-trace.svg) on @image1. Place the cursor after the opening bracket and count the spaces.*

**Adam** “Can we do that without editing the file? If we save the brackets in there as well, the division won't match any more.”

**Sammy** “Good point. Look at the format string we give printf. That's where the brackets go. Between them we put the characters the reader brought back from the second line.”

**Adam** “Now I can see the first bracket, a gap and then the word average. Are the spaces after the word Text part of our file as well?”

## 1:15–2:20 · Check the two fields

*Show [Check the two fields](../../../assets/illustrations/c-workshop/score-series/mark-15-result.svg) on @image1. Compare the sample with the file written in the previous lesson.*

**Sammy** “Read it again from the colon. The opening bracket comes straight after it. Everything from there to the a belongs to the field. Count the spaces in the example file.”

**Adam** “Four. And the other bracket comes straight after the semicolon. Why hasn't that bracket dropped onto the next line?”

**Sammy** “The reader handles the line ending separately. We keep the spaces and the semicolon, and print our own newline when we've finished displaying the field.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/15-read-one-mark.md) · [Previous episode](285-save-one-mark.md) · [Next episode](287-one-more-read.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we read yesterday’s note without opening the guide?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we read yesterday’s note without opening the guide?

**Episode 286** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read two lines into distinct records and check both results before using the text.

## 0:00–0:38 · The next morning

*Sara (@image5) covers her paper note with a diary. Sammy (@image2) opens a terminal on the office computer.*

**Sara.** You promised I could find that photograph again. I’ve closed everything, even the editor. Where do we start?

**Sammy.** First let’s see whether you and I are in the same folder we were using yesterday.

**Sara.** Why? Can’t I just give it the name?

**Sammy.** I’ve got a folder at home called Photographs and one here called Photographs. Giving me the name wouldn’t tell me which desk to sit at.

## 0:38–1:22 · Open the note

**Screen shot · Office display**

Load [saved-read-one-mark-desk.png](../../../assets/illustrations/office-video/saved-read-one-mark-desk.png) as @image1.

![The first line fills name and the next fills number.](../../../assets/illustrations/office-video/saved-read-one-mark-desk.png)

*Show @image1 on the office monitor. Read each line and then point to its copy.*

*Sara (@image5) reads the two lines. Sammy (@image2) shows the separate spaces set aside for them.*

**Sara.** There it is. Reception on the first line. Where does the program start reading the second time?

**Sammy.** Just after the line break. Think of what you do with your finger when you’re reading down a list. You don’t go back to the beginning every time.

**Sara.** And if I put the second line in the same place in memory?

**Sammy.** You’d lose the first one. That’s why we’ve given each of them a place of its own.

## 1:22–1:50 · Square brackets

**Screen shot · Full-screen insert**

Load [saved-read-one-mark-result.png](../../../assets/illustrations/office-video/saved-read-one-mark-result.png) as @image1.

![The extra space appears just before the second closing bracket.](../../../assets/illustrations/office-video/saved-read-one-mark-result.png)

*Cut to @image1 full screen. Zoom closely on the closing bracket in each reply.*

*Sammy (@image2) points to the two brackets around the number. Sara (@image5) looks back at the file.*

**Sara.** I didn’t type those brackets.

**Sammy.** I put them in when I printed the answer. If there’s a space just after seventeen, you’ll see a little gap before the last bracket.

**Sara.** That would have saved me a lot of trouble last week.

## 1:50–2:09 · A folded corner

*Sara (@image5) unfolds the bottom of a second note and reveals a third line.*

**Sara.** Now suppose I’d written another number down here. Would you have seen it?

**Sammy.** No. You asked me to read two lines. I haven’t checked what comes after them yet.

[Work through the example](../../../start/computer-to-c/bookmarks/15-read-one-mark.md) · [Previous episode](285-save-one-mark.md) · [Next episode](287-one-more-read.md) · [Opening series](index.md)

-->
