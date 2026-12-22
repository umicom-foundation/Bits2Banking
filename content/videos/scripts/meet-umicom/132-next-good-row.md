<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/132-next-good-row.md

PURPOSE:
Stage the office conversation “Can we recover after a line is too long?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we recover after a line is too long?

**Episode 132** · Target 2:26 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a bounded row and consume all rejected bytes through its boundary.

## 0:00–0:28 · A line too long

*@image3 brings the picture list to @image2. @image4 is looking at the preview.*

**Islam.** I can understand why you’ve refused my second line, Sammy. It’s too long. But why was I getting another message about an exclamation mark on a line of its own?

**Adam.** I think I know. We stopped reading when we ran out of room.

**Sammy.** Good. Let’s see where that leaves us.

## 0:28–1:13 · A full buffer

**Screen shot · Office display**

Load [row-limit.png](../../../assets/illustrations/office-video/row-limit.png) as @image1.

![The extra exclamation mark invalidates the complete row and the reader consumes its ending.](../../../assets/illustrations/office-video/row-limit.png)

*Display @image1. @image4 follows each step from left to right.*

**Sammy.** Count the places we allowed. Three digits, a colon and a space. That’s five. How many more for North entry?

**Islam.** Eleven. That takes us up to sixteen.

**Sammy.** Exactly. Now I read the exclamation mark. Where am I going to put it?

**Adam.** You can’t put it in the title. You still need space for the zero.

**Sammy.** Right. I’ll mark this line as invalid. But shall I go straight back and ask the program to start another picture?

**Islam.** We haven’t reached the end of this one yet.

## 1:13–1:57 · Find the next boundary

**Screen shot · Full-screen insert**

Load [row-recover.png](../../../assets/illustrations/office-video/row-recover.png) as @image1.

![The long middle line is skipped. The next successful read begins at 8.](../../../assets/illustrations/office-video/row-recover.png)

*Switch @image1 to the file and terminal. @image2 points to the good row after the error.*

**Sammy.** So I’ll carry on reading. I won’t save any more of that line. When I reach its ending I’ll give you one message for the whole thing. Now what’s the first character waiting for the next call?

**Adam.** Eight.

**Sammy.** Lovely. Read that line out.

**Adam.** Eight, East door.

**Islam.** And it’s still in my preview. That’s what I wanted. If I’d typed another ten letters after the exclamation mark, would that make any difference?

**Sammy.** We’d still finish that line before looking for the next one.

## 1:57–2:26 · One byte less

*@image3 points to the final mark and @image2 offers the keyboard.*

**Islam.** Let me take the exclamation mark off in a copy.

**Adam.** That gives you sixteen exactly.

**Sammy.** Good. Run it again. What should we see between Bay two and East door?

**Islam.** North entry. No warning this time.

**Sammy.** That’s a useful pair to keep. One just fits and the other is one byte too long.

[Work through the example](../../../start/computer-to-c/records/12-reader.md) · [Previous episode](131-two-line-endings.md) · [Next episode](133-which-line.md) · [Opening series](index.md)
