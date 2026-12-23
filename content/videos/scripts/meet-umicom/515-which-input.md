<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/515-which-input.md

PURPOSE:
Demonstrate the lesson with outline-read-limit.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where does reading resume after a rejected line?

**Episode 515** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Measure the first two lines

*Adam and Sammy look at `outline-read-limit.c` on the office monitor.*

**Adam** “Earlier I saw two letters left over after the second read. With space for sixteen bytes, should I get those same two letters next?”

**Sammy** “Good question. Check which function we're calling. When we used f gets directly, it stopped as soon as the space for text ran out. This time we're using our complete line reader. What does it do with a line that won't fit?”

## 0:25–1:15 · Reserve one byte for zero

*Show [Reserve one byte for zero](../../../assets/illustrations/c-workshop/score-series/text-rows-15-trace.svg) on @image1. Count the whole numbered entry, including every space.*

**Adam** “It marks the line as bad. But if it stopped reading straight away we'd be halfway through that line again.”

**Sammy** “Follow the loop in the reader. It stops putting characters into the array, but it keeps reading to the line ending. That's why the next call can start at the beginning of lesson forty-two.”

**Adam** “The first line in the second file fits. Is that because the lesson number is shorter?”

## 1:15–2:20 · Read again after rejection

*Show [Read again after rejection](../../../assets/illustrations/c-workshop/score-series/text-rows-15-result.svg) on @image1. Point to 42 at the start of the second read.*

**Sammy** “Count the digits. Both numbers take two bytes. Look at the title instead. The word for has three letters. The word while has five. That difference is enough to put one title exactly on the limit and the other over it.”

**Adam** “Then eighteen positions for text plus one for the end should make them both fit. I'll change the array to nineteen.”

**Sammy** “Compile again with that one change. Check the first and second lines of each file. You should now see both second titles in full.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/15-which-input.md) · [Previous episode](514-out-of-step.md) · [Next episode](516-compare-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which file couldn’t you read?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which file couldn’t you read?

**Episode 515** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report a rejected line separately from a read error on either stream.

## 0:00–0:34 · Two open windows

*Islam (@image3) turns her monitor towards Sammy (@image2). She has a different file open on each side.*

**Islam.** Sammy, did you write this message? It says check line two.

**Sammy.** I did. Why?

**Islam.** Which line two? I’ve checked the one in front of me and I can’t find anything wrong with it.

**Sammy.** You’ve got me there. Which file have you got on the left?

**Islam.** The approved copy. And the other one’s got that longer description of the entrance.

## 0:34–1:06 · Remember each reply

**Screen shot · Office display**

Load [line-which-input-desk.png](../../../assets/illustrations/office-video/line-which-input-desk.png) as @image1.

![The right-hand file returned ROW_INVALID on the second line.](../../../assets/illustrations/office-video/line-which-input-desk.png)

*Show @image1 on the office monitor. Read the filename above each result.*

*Sammy (@image2) points at the two results. Islam (@image3) reads them separately.*

**Sammy.** When the reader got to line two, what did it say about the approved one?

**Islam.** That was fine. The other line wouldn’t fit.

**Sammy.** So we knew which file it was. We just didn’t tell you.

**Islam.** It would save me an awful lot of time if you could put the filename there.

## 1:06–1:46 · Read the new message

**Screen shot · Full-screen insert**

Load [line-which-input-result.png](../../../assets/illustrations/office-video/line-which-input-result.png) as @image1.

![Check the text of line two in long-entrance.txt.](../../../assets/illustrations/office-video/line-which-input-result.png)

*Cut to @image1 full screen. Hold on the filename while Islam changes windows.*

*Sammy (@image2) points to the filename at the start of the message. Islam (@image3) counts the characters on line two.*

**Islam.** That’s better. Why does it say length or characters?

**Sammy.** The reader gives us the same answer for a line that’s too wide and for a character it doesn’t handle. Here we can see which one it is.

**Islam.** I’m past sixteen and I haven’t reached the end of the description.

**Sammy.** Could the printer still open that file?

**Islam.** Of course. It’s just too long for this particular reader.

## 1:46–2:09 · Change sides

*Islam (@image3) moves the two windows round. Sammy (@image2) reads back the name.*

**Islam.** Will that still tell me the right filename if I open them the other way round?

**Sammy.** Yes. We kept the reply beside the name we used. Try changing the order and see which name comes up.

[Work through the example](../../../start/computer-to-c/compare-lines/15-which-input.md) · [Previous episode](514-out-of-step.md) · [Next episode](516-compare-lines.md) · [Opening series](index.md)

-->
