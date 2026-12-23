<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/155-check-the-writer.md

PURPOSE:
Show how to check the exact bytes written to a CSV file with writer-check.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the reader and writer make the same mistake?

**Episode 155** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the expected bytes

*Adam and Sammy look at `writer-check.c` on the office monitor.*

**Adam** “Sammy, we’ve written the scores and read them back. Is there any reason to check the actual bytes as well?”

**Sammy** “Suppose I leave the carriage return out of every line. Our reader accepts a line feed on its own. Would reading the scores back tell me I’d left anything out?”

## 0:25–1:15 · Count the line endings

*Show [Count the line endings](../../../assets/illustrations/c-workshop/score-series/record-39-trace.svg) on @image1. Count two ending bytes for every line, including the last.*

**Adam** “No. We’d get the same numbers. But we said the writer was going to put both characters at the end of every line.”

**Sammy** “Exactly. Let’s work out the length ourselves. Start with the heading. Eight letters in position, a comma and five in score. Add two for the ending. What have we got?”

**Adam** “Sixteen. Then I’ve got three lines of six bytes each. That’s eighteen more. So the complete file ought to have 34 bytes.”

## 1:15–2:20 · Keep the length and change a digit

*Show [Keep the length and change a digit](../../../assets/illustrations/c-workshop/score-series/record-39-result.svg) on @image1. Keep the byte count in view as the match result changes.*

**Sammy** “Good. Now look at the buffer. I’ve allowed room for one more byte. If the writer puts an extra character at the end, I’d like to know about it. Is getting 34 enough by itself?”

**Adam** “It could still be the wrong score. If you changed 72 to 73 the length wouldn’t change at all.”

**Sammy** “Let’s make that change in the expected text and leave the writer alone. Watch the two numbers. The length still agrees. It’s the comparison of the contents that finds the difference.”

[Follow the written steps](../../../start/computer-to-c/records/39-csv-bytes.md) · [Previous episode](154-cover-moved.md) · [Next episode](156-proof-before-printing.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can we check the writer without trusting the reader?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can we check the writer without trusting the reader?

**Episode 155** · Target 2:29 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check every emitted byte against an independently written CSV example.

## 0:00–0:28 · A second opinion

*@image5 brings the original sign to @image2 and covers the computer screen.*

**Sara.** Sammy, do you remember I asked what would happen if we made the same mistake when we wrote the file and when we read it?

**Sammy.** I do. I’ve got a way you can check my writer without using my reader at all.

**Sara.** Good. I’ve brought the sign.

**Sammy.** Lovely. Leave the screen covered for a minute.

## 0:28–1:14 · Count before writing

**Screen shot · Office display**

Load [golden-line.png](../../../assets/illustrations/office-video/golden-line.png) as @image1.

![Three prefix bytes, twelve quoted title bytes and two line ending bytes make seventeen.](../../../assets/illustrations/office-video/golden-line.png)

*Reveal @image1. @image5 counts on the paper while @image2 points to each part.*

**Sammy.** Start with twelve and a comma. How many bytes?

**Sara.** Three.

**Sammy.** Two quotation marks on the outside. Door and a space?

**Sara.** Five more. That takes me to ten.

**Sammy.** We’ve got a pair of marks before the A, the letter itself and another pair after it.

**Sara.** Five again. Fifteen altogether.

**Sammy.** And we asked the writer to finish with a carriage return and a line feed.

**Sara.** Seventeen. I’ll write down exactly what I expect in all seventeen places before I look at your file.

## 1:14–1:58 · Ask for one more byte

**Screen shot · Full-screen insert**

Load [golden-count.png](../../../assets/illustrations/office-video/golden-count.png) as @image1.

![The eighteenth read must find the end of the file.](../../../assets/illustrations/office-video/golden-count.png)

*Replace @image1 with the final positions. @image2 points at position eighteen.*

**Sammy.** Now we’ll read the file one byte at a time and compare it with what you’ve written. We’ve got to seventeen and everything agrees. Shall I stop?

**Sara.** Yes. Hang on, what if you’ve written something else after it?

**Sammy.** Good. What do you want on the next read?

**Sara.** The end of the file.

**Sammy.** Exactly. And I’ll check the computer hasn’t stopped because it had trouble reading. Only then will I tell you those seventeen bytes were the whole thing.

## 1:58–2:29 · Which byte changed?

*@image5 writes a B in her practice answer while @image2 looks away.*

**Sara.** I’ve changed one letter. Tell me where.

**Sammy.** The program says check byte twelve. Let’s count. Twelve and a comma, opening mark, Door and a space, then two marks. There’s your letter.

**Sara.** I’ve put a B instead of an A.

**Sammy.** Put the A back. Now we’ve got an answer we can keep for next time.

[Work through the example](../../../start/computer-to-c/records/39-csv-bytes.md) · [Previous episode](154-cover-moved.md) · [Next episode](156-proof-before-printing.md) · [Opening series](index.md)

-->
