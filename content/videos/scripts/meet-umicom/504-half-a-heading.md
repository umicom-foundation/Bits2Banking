<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/504-half-a-heading.md

PURPOSE:
Stage the office conversation “Can one line take two reads?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can one line take two reads?

**Episode 504** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an input buffer from a whole line.

## 0:00–0:35 · A line that went missing

*Islam (@image3) stands beside Sammy (@image2) with the first page of a list. He shows her two lines of terminal output.*

**Islam.** Sammy, how can you have read two lines and still not know which photograph comes first?

**Sammy.** Who said I’d read two lines?

**Islam.** You’ve got read one and read two on the screen.

**Sammy.** You’re right. I’ve asked the computer to read twice. Put those two bits of writing together for me.

**Islam.** I get the heading. Oh, you haven’t even got past that yet.

## 0:35–1:12 · Six places

**Screen shot · Office display**

Load [line-half-a-heading-desk.png](../../../assets/illustrations/office-video/line-half-a-heading-desk.png) as @image1.

![Read one stores id,ti. The second stores tle and a line feed.](../../../assets/illustrations/office-video/line-half-a-heading-desk.png)

*Show @image1 on the office monitor. Read the five tiles before the first NUL.*

*Sammy (@image2) draws six squares. Islam (@image3) fills them with the first letters from the heading.*

**Islam.** I can get six characters in there.

**Sammy.** Leave the last square for the zero that marks the end of the string. How far did you get?

**Islam.** I got to the i just after the t. I’ve still got three letters left.

**Sammy.** Does the file start again when I ask for another piece?

**Islam.** I hope it carries on from where you stopped.

## 1:12–1:41 · Read the rest

**Screen shot · Full-screen insert**

Load [line-half-a-heading-result.png](../../../assets/illustrations/office-video/line-half-a-heading-result.png) as @image1.

![Only the second read reached the end of the heading.](../../../assets/illustrations/office-video/line-half-a-heading-result.png)

*Cut to @image1 full screen. Bring both halves together before showing the LF result.*

*Sammy (@image2) reveals the two pieces. Islam (@image3) points at the second set of brackets.*

**Islam.** There they are. T, l, e. And you’ve got a line feed this time.

**Sammy.** Yes. Now suppose we’d compared just those first five characters with the printer’s heading and found they agreed.

**Islam.** You still wouldn’t know what happened to the rest of the heading.

## 1:41–2:09 · Back to the photograph

*Sammy (@image2) points to the two versions of the lift caption. Islam (@image3) covers the end of each line.*

**Sammy.** What would you miss here?

**Islam.** The whole word lobby. I’ll wait for you to finish reading the line this time.

**Sammy.** Would a bigger buffer help?

**Islam.** For these two, yes. But I’d still want you to tell me if you’d run out of space on a longer one.

[Work through the example](../../../start/computer-to-c/compare-lines/04-half-a-heading.md) · [Previous episode](503-read-the-heading.md) · [Next episode](505-count-whole-lines.md) · [Opening series](index.md)
