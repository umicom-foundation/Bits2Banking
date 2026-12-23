<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/509-an-empty-line.md

PURPOSE:
Demonstrate the lesson with outline-blank.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What does an empty string tell us after a successful read?

**Episode 509** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Look between the first two lessons

*Adam and Sammy look at `outline-blank.c` on the office monitor.*

**Adam** “I stopped reading when the length came back as zero. Now I've lost the rest of the lessons. What did I miss?”

**Sammy** “Show me the file, Adam. Go down one line from the while loop. There's an empty row there. Now move down once more. Can you see the for loop?”

## 0:25–1:15 · Read the result before the length

*Show [Read the result before the length](../../../assets/illustrations/c-workshop/score-series/text-rows-09-trace.svg) on @image1. Cover the third row and ask whether another read is necessary.*

**Adam** “Yes. So the empty line was a real line. I was using the length to decide whether there was anything left in the file.”

**Sammy** “That's the important part. Look at the return value first. We got a complete line. We can safely ask for its length. When that comes to zero we print the line number and let the loop read again.”

**Adam** “At the bottom I get five lines altogether. How many times does the program actually call the reader?”

## 1:15–2:20 · Continue after an empty string

*Show [Continue after an empty string](../../../assets/illustrations/c-workshop/score-series/text-rows-09-result.svg) on @image1. Trace the final successful read and the end check separately.*

**Sammy** “Follow it with your finger. Five calls supply lines. The next call tries to read again and reports that there's no more input. At that point we leave the loop without measuring the array again.”

**Adam** “I could put a space in that empty line and it might look exactly the same in my editor. Would the program still call it blank?”

**Sammy** “Try it in a copy. Our condition asks whether there are zero bytes of text. One space takes up a byte. Watch which message disappears and which one stays.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/09-an-empty-line.md) · [Previous episode](508-a-shorter-copy.md) · [Next episode](510-paired-read-results.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is a blank line the end of the file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is a blank line the end of the file?

**Episode 509** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish an empty string from a stream with no more lines.

## 0:00–0:31 · A gap on the page

*Sara (@image5) points to the gap under a photograph on the monitor. Sammy (@image2) puts his finger on the next line.*

**Sara.** I left a line here so you can see where the entrance photographs finish. I hope you don’t mind.

**Sammy.** Leave it there. It’s a good question for the program. If you’re reading that line, what do you see?

**Sara.** Nothing.

**Sammy.** Would you close the file then?

**Sara.** No. There are three more photographs underneath it.

## 0:31–1:06 · Read the blank line

**Screen shot · Office display**

Load [line-an-empty-line-desk.png](../../../assets/illustrations/office-video/line-an-empty-line-desk.png) as @image1.

![Line three is empty. The photograph of the lift follows on line four.](../../../assets/illustrations/office-video/line-an-empty-line-desk.png)

*Show @image1 on the office monitor. Move the cursor from line three to four.*

*Sammy (@image2) moves the cursor onto the empty line. Sara (@image5) counts from the heading.*

**Sammy.** Which line are you on?

**Sara.** Three.

**Sammy.** Can you put the cursor on it even though you haven’t typed any words there?

**Sara.** Yes. And if I press the down arrow once I’m on the lift.

**Sammy.** That’s a useful way to think about it. We’ve got a place in the file. There just aren’t any words at that place.

## 1:06–1:36 · Look underneath

**Screen shot · Full-screen insert**

Load [line-an-empty-line-result.png](../../../assets/illustrations/office-video/line-an-empty-line-result.png) as @image1.

![The reader continues after the blank line and reaches the end before seven.](../../../assets/illustrations/office-video/line-an-empty-line-result.png)

*Cut to @image1 full screen. Pause on line four so the continuation is visible.*

*Sammy (@image2) shows the terminal. Sara (@image5) reads down to the last line.*

**Sara.** It says empty line, then carries on to four. Why have you got seven at the bottom? There isn’t a seventh line.

**Sammy.** Read the word just before line seven.

**Sara.** Before. You tried to get another line and there wasn’t one.

**Sammy.** Exactly. That’s when we can stop.

## 1:36–2:11 · One press of the space bar

*Sara (@image5) taps the space bar. Sammy (@image2) points to two brackets on screen.*

**Sara.** It looks exactly the same to me.

**Sammy.** Look at the gap between those brackets. Is the line still empty?

**Sara.** No, I’ve put a space there. I’d forgotten a space is a character as well.

**Sammy.** Put your cursor at the end and press the left arrow once. Now you can feel how far it moves even when you can’t see the character.

[Work through the example](../../../start/computer-to-c/compare-lines/09-an-empty-line.md) · [Previous episode](508-a-shorter-copy.md) · [Next episode](510-paired-read-results.md) · [Opening series](index.md)

-->
