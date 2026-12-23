<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/132-next-good-row.md

PURPOSE:
Show how to resume after a rejected line with resume-line.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we still read the next score after a long line?

**Episode 132** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the return codes

*Sara and Sammy look at `resume-line.c` on the office monitor.*

**Sara** “Sammy, that second line has too many digits. Why are you still reading it when you already know you can’t use it?”

**Sammy** “Good question. Put your finger over the first six characters. Imagine I gave up at that point. What’s the next character our program would see?”

## 0:25–1:15 · Stop storing and keep reading

*Show [Stop storing and keep reading](../../../assets/illustrations/c-workshop/score-series/record-12-trace.svg) on @image1. Mark the spare byte reserved for zero.*

**Sara** “There’s still a zero, and then the end of the line. Oh, would it try to use that zero as the start of another record?”

**Sammy** “It could. Have a look at the two jobs we’re doing here. We can stop putting characters in the array as soon as we know there’s a problem. But we still have to find where this line ends.”

**Sara** “So you carry on reading until you reach the line feed. Then you tell the program to reject that one line. Where do we start next time?”

## 1:15–2:20 · Recover the third row

*Show [Recover the third row](../../../assets/illustrations/c-workshop/score-series/record-12-result.svg) on @image1. Point to the third row and explain how the loop reached it.*

**Sammy** “Right at the three. Let’s run it and check. I’m particularly interested in what appears immediately after the message in the middle.”

**Sara** “Three, colon, 33. Good. If I put 101 in the middle instead, will I still get a message?”

**Sammy** “Try it. That line fits in the space we’ve allowed. Now we need the other check you wrote earlier. What’s the highest score we agreed to accept?”

[Follow the written steps](../../../start/computer-to-c/records/12-reader.md) · [Previous episode](131-two-line-endings.md) · [Next episode](133-which-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we recover after a line is too long?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
