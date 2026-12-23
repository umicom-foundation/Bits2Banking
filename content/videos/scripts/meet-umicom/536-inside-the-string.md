<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/536-inside-the-string.md

PURPOSE:
Demonstrate the lesson with check-zero-byte.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does strlen miss part of the test file?

**Episode 536** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Mark both zeros

*Adam and Sammy look at `check-zero-byte.c` on the office monitor.*

**Adam** “I put a zero in the middle of the title to see whether the reader would catch it. My test never even got to that byte.”

**Sammy** “Show me how many bytes you asked the helper to write. If you measured the data with the string length function, where would it stop counting?”

## 0:25–1:15 · Count what reaches the stream

*Show [Count what reaches the stream](../../../assets/illustrations/c-workshop/score-series/reader-check-08-trace.svg) on @image1. Distinguish the zero inside the title from the final zero.*

**Adam** “At the first zero. That means it would only write the ten bytes up to the end of Nested. The zero itself wouldn't get written.”

**Sammy** “That's the problem. Look at the whole array. It has the ten bytes, then the zero we want to test, then five letters and a newline. There's another zero supplied by C at the very end. Which one do we leave out?”

**Adam** “Only the last one. So we take the size of the array and subtract one. That gives us seventeen bytes to send to the file.”

## 1:15–2:20 · Check the actual sample size

*Show [Check the actual sample size](../../../assets/illustrations/c-workshop/score-series/reader-check-08-result.svg) on @image1. Compare the two byte counts before explaining the rejection.*

**Sammy** “Exactly. We've also made room for the whole sample before we read it. We want to see the reader refuse the zero, and we check that the stream didn't report a read error.”

**Adam** “I'll put the string length back in the call for one run. It should look like an ordinary short line with no newline at the end.”

**Sammy** “Try it. Look at the final answer. The change you've made is in the test input, so check the byte count before changing the reader.”

[Follow the written steps](../../../start/computer-to-c/line-tests/08-inside-the-string.md) · [Previous episode](535-tab-at-the-desk.md) · [Next episode](537-read-past-a-change.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the rest of the sign go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
