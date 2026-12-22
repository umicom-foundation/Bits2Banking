<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/19-how-a-byte-becomes-text.md

PURPOSE:
Interpret the same byte as an unsigned number and as an ASCII character.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can one byte represent a letter?

**Episode 19** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Interpret the same byte as an unsigned number and as an ASCII character.

## 0:00–0:29 · Read the byte

*Islam (@image3) writes the letter A next to the eight bits. Sammy (@image2) points to the two ones.*

**Islam.** Sammy, you’ve just explained that this is sixty-five. Now you’re telling me it’s the letter A. Did you change anything?

**Sammy.** Have a look at the bits.

**Islam.** They’re exactly the same.

**Sammy.** Good. Now ask a different question. What are we trying to read from those bits?

## 0:29–1:09 · Choose an interpretation

*Show @image1. Cover the last line until Islam has identified the numeric value.*

![The byte with unsigned value 65 represents uppercase A when interpreted using ASCII.](../../../assets/illustrations/digital-logic/logic-ascii-1.png)

**Islam.** If it’s an unsigned number, sixty-four plus one gives me sixty-five.

**Sammy.** Right. If we’re reading text, we need an agreement about which number represents which character. One of those agreements is called ASCII.

**Islam.** So somebody had to decide which number would mean capital A?

**Sammy.** Exactly. Let’s look at a few entries in the table.

## 1:09–1:42 · Look up the code

*Switch @image1 to the three adjacent codes. Move across a row before moving down.*

![ASCII assigns 65 to A, 66 to B and 67 to C.](../../../assets/illustrations/digital-logic/logic-ascii-2.png)

**Islam.** Sixty-five is A. Sixty-six is B. Sixty-seven is C.

**Sammy.** Yes. I’ll cover the letters. If I give you sixty-six, which character will you write?

**Islam.** Capital B. But only because we’ve agreed to read it as text.

**Sammy.** That’s the important part.

## 1:42–2:12 · A byte or two digits

*Sammy writes A on one line and the digits 65 on another.*

**Sammy.** Now compare a file containing just the capital letter A with one containing the two digits six and five. In ASCII, how many characters are in each?

**Islam.** One in the first. Two in the second.

**Sammy.** Exactly. Think about that when you read numbers from a text file.

[Work through the example](../../../start/computer-to-c/06-bits-in-memory.md) · [Previous episode](18-what-is-in-a-byte.md) · [Next episode](20-when-does-and-say-yes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage and illustrate an office video that teaches one beginner concept.


-->
<!-- This explanation now follows the same bit patterns as the circuit demonstrations. The previous edition remains in source for comparison.
# How does a byte become a letter?

**Episode 19** · Target 2:53 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** See how an agreed encoding gives bytes meaning. Compare the one-byte A and the two-byte é in UTF-8.

## 0:00–0:34 · A label on an equipment note

*Sara opens a copy of the practice equipment note. @image5 types a capital A into an empty practice field. @image3 brings the eight-box strip over from the last lesson. @image2 sits beside them.*

**Sara.** I typed A. How does the computer keep that in the file?

**Sammy.** It uses an encoding, a set of rules for turning text into bytes and reading it back. This example uses one called UTF-eight. Let's open a practice view that shows the byte for that A.

**Islam.** I can see eight digits on the right. Can we read them using the places from last time?

## 0:34–1:19 · Read one pattern two ways

**Screen shot · Monitor**

Load [utf8-byte-two-readings.png](../../../assets/illustrations/office-video/utf8-byte-two-readings.png) as @image1.

![The same bit pattern, 01000001, is read as unsigned decimal 65 or capital A in UTF-8.](../../../assets/illustrations/office-video/utf8-byte-two-readings.png)

*Begin beside @image5 at the monitor, then push in to @image1. @image2 traces the 64 and 1 place values. Hold the same bit pattern in frame while @image3 compares the two readings.*

**Sammy.** Yes. The pattern is zero-one-zero-zero-zero-zero-zero-one. The ones sit in the sixty-four place and the ones place. Add them.

**Sara.** Sixty-five. But the note says A.

**Sammy.** Both readings are useful. A program reading this byte as an unsigned number gets sixty-five. A program reading it as UTF-eight text gets capital A. The bytes stay the same.

**Islam.** So the editor needs to know how the file's text was written before it can show the letter.

## 1:19–2:17 · One letter can take more than one byte

**Screen shot · Full-screen insert**

Load [utf8-a-and-e-acute.png](../../../assets/illustrations/office-video/utf8-a-and-e-acute.png) as @image1.

![UTF-8 encodes A as hexadecimal 41 and the single character é as the two hexadecimal bytes C3 A9.](../../../assets/illustrations/office-video/utf8-a-and-e-acute.png)

*Cut to @image1 when @image5 finishes typing. Reveal the é row after @image3 asks about it. Hold the labels “1 byte” and “2 bytes” beside the groups as @image2 counts them.*

**Islam.** Try the e with an accent that you typed in the draft.

**Sara.** Here it is. Still looks like one letter to me.

**Sammy.** It is. In this example it's the single character é. In UTF-eight, that character uses two bytes. This view writes each byte as two hexadecimal digits. You can read the two groups as C-three and A-nine. We only need to count the groups today.

**Sara.** One letter on the left, two bytes on the right. If I count what I see in the editor, I won't always know how many bytes were used.

**Sammy.** Right. A file contains bytes. The text editor uses the encoding to put the text back on screen.

## 2:17–2:53 · Guess how many bytes are in the sample

*Sara writes A followed by é on the whiteboard. Use the same single é character as in the example.*

**Sammy.** Here's a quick check. If all we write is A followed by that same é, how many bytes encode just those two characters? Give yourself a few seconds.

**Sara.** One for A and two for é. Three bytes of text.

**Sammy.** Yes. The written lesson shows how to inspect the bytes of a real practice file if you'd like to try it.

*Hold on the letters while Islam taps the three byte positions, then end on the lesson link.*

**Continue reading** [Store numbers, text and addresses](../../../start/computer-to-c/06-bits-in-memory.md) · [Inspect a text file byte by byte](../../../start/computer-to-c/inspect-a-text-file-byte-by-byte.md)

[Previous episode](18-what-is-in-a-byte.md) · [Next episode](20-when-does-and-say-yes.md) · [Opening series](index.md)

-->
