<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/128-extra-picture.md

PURPOSE:
Stage the office conversation “How did one long line become two pictures?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How did one long line become two pictures?

**Episode 128** · Target 2:26 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Track the fragments returned when a line exceeds a small buffer.

## 0:00–0:27 · Where did the y go?

*@image5 pulls a chair up beside @image2.*

**Sara.** Hey Sammy, have a look at this. The first picture on my list says Ba. The next one starts with a y.

**Sammy.** How many pictures did you put in the file?

**Sara.** Just the one on that line. Five, Bay two.

**Sammy.** Show me how much room you gave the program to read it.

## 0:27–1:13 · Six places

**Screen shot · Office display**

Load [row-frags.png](../../../assets/illustrations/office-video/row-frags.png) as @image1.

![The first five input characters end at a, leaving y, a space, 2 and the line ending unread.](../../../assets/illustrations/office-video/row-frags.png)

*Zoom to @image1. @image2 draws six squares below the first line.*

**Sara.** Six places. I thought that would be plenty for Bay two.

**Sammy.** It would be if we were reading just the title. Where does the line actually start?

**Sara.** At the five.

**Sammy.** Let’s fill the boxes together. Five, colon, space, capital B, small a. What goes in the last box?

**Sara.** The y?

**Sammy.** Remember we’re building a C string.

**Sara.** Oh, the zero goes in there. So the y is still waiting in the file.

**Sammy.** Exactly. We haven’t lost a single letter.

## 1:13–1:56 · Read again

**Screen shot · Full-screen insert**

Load [row-chunks.png](../../../assets/illustrations/office-video/row-chunks.png) as @image1.

![The second fragment includes the line break, completing the title Bay 2.](../../../assets/illustrations/office-video/row-chunks.png)

*Change @image1 to the two fragments. @image5 follows the second line.*

**Sammy.** Ask for another piece. What comes back?

**Sara.** The y, a space, the two and the end of the line.

**Sammy.** Now put those two pieces side by side. How many picture numbers have we got?

**Sara.** One. So I was counting the number of times I read something.

**Sammy.** That’s right. A successful read can give you just part of a line. If I wanted to count pictures, when would I start checking the fields?

**Sara.** Once I know I’ve got a complete line.

## 1:56–2:26 · An exact fit

*@image2 hands the marker to @image5.*

**Sammy.** Try nine boxes this time. Eight characters and the zero fit nicely.

**Sara.** But the newline is still out there.

**Sammy.** Lovely. Look out for that on your next read. It might look like an empty picture all by itself.

**Sara.** I’ll try ten as well and see if it comes through in one go.

[Work through the example](../../../start/computer-to-c/records/08-fragments.md) · [Previous episode](127-first-line-back.md) · [Next episode](129-no-final-enter.md) · [Opening series](index.md)
