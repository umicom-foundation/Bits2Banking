<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/536-inside-the-string.md

PURPOSE:
Stage the office conversation “Where did the rest of the sign go?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the rest of the sign go?

**Episode 536** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Preserve bytes after an embedded zero when preparing a test.

## 0:00–0:40 · A missing B

*Sara (@image5) has written A and B on two pieces of paper. Sammy (@image2) slips a third piece between them.*

**Sara.** I can see a B on the right of your screen. Why does your program stop counting just before it?

**Sammy.** There’s something between those two letters. Tell me what you can see in the editor.

**Sara.** A backslash and a zero. Is that going to print a zero between the letters?

**Sammy.** No. If you wanted to print the digit you’d just type the digit. This produces a byte whose value is zero.

## 0:40–1:15 · Count the array

**Screen shot · Office display**

Load [checks-inside-the-string-desk.png](../../../assets/illustrations/office-video/checks-inside-the-string-desk.png) as @image1.

![A zero in the middle remains in the six bytes sent to the reader.](../../../assets/illustrations/office-video/checks-inside-the-string-desk.png)

*Show @image1 on the office monitor. Hold on slot four before pointing to slot seven.*

*Sammy (@image2) lays out the seven positions. Sara (@image5) puts a finger on each zero in turn.*

**Sara.** You’ve got another one right at the end.

**Sammy.** C put that one there for us. Which one tells a string function to stop?

**Sara.** The first one it meets. It won’t even get to the B.

**Sammy.** Exactly. What do I need to send to the file if I want to check what the reader does with that first zero?

## 1:15–1:57 · Measure twice

**Screen shot · Full-screen insert**

Load [checks-inside-the-string-result.png](../../../assets/illustrations/office-video/checks-inside-the-string-result.png) as @image1.

![The string length is three. The file sample contains six bytes.](../../../assets/illustrations/office-video/checks-inside-the-string-result.png)

*Cut to @image1 full screen. Frame the two sizes while Sara explains her choice.*

*Sara (@image5) reads the two lengths. Sammy (@image2) draws a line just before the last zero.*

**Sara.** Six bytes. Leave off the one that C added. If I used the three from the string length I’d leave the very thing I’m trying to check out of the file.

**Sammy.** And which position should the reader complain about?

**Sara.** Four. Right between A and B.

**Sammy.** If I send only the first three bytes, could I get a tick for detecting that zero?

**Sara.** I hope not. You haven’t sent it yet.

## 1:57–2:13 · The other zero

*Sammy (@image2) takes the backslash out of the source. Sara (@image5) looks back at the two lengths.*

**Sammy.** Will the digit stop the string function?

**Sara.** No. Now it should get all the way past the B and the line feed.

[Work through the example](../../../start/computer-to-c/line-tests/08-inside-the-string.md) · [Previous episode](535-tab-at-the-desk.md) · [Next episode](537-read-past-a-change.md) · [Opening series](index.md)
