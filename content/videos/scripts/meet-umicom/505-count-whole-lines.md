<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/505-count-whole-lines.md

PURPOSE:
Demonstrate the lesson with outline-line-count.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does a blank line count towards the total?

**Episode 505** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Number the rows

*Sara and Sammy look at `outline-line-count.c` on the office monitor.*

**Sara** “There are four lessons in both files. Why have I got four lines in one and five in the other?”

**Sammy** “Keep the files beside each other, Sara. Look down the first column and tell me where lesson forty-two begins. Now find the same title in the other file.”

## 0:25–1:15 · Number the lines in each file

*Show [Number the lines in each file](../../../assets/illustrations/c-workshop/score-series/text-rows-05-trace.svg) on @image1. Move a ruler down both files and pause at the blank line.*

**Sara** “Line two in the first one and line three in the other. The second line in that file doesn't have anything on it.”

**Sammy** “When we read it, we reach a line ending immediately. That's still a line. The helper gives us an empty string and tells us the read succeeded. Watch the counter. We add one for every complete line, including an empty one.”

**Sara** “Then how do I know when to stop? I used to look for an empty string.”

## 1:15–2:20 · Count the original first

*Show [Count the original first](../../../assets/illustrations/c-workshop/score-series/text-rows-05-result.svg) on @image1. Run the second command again with the other input name.*

**Sammy** “Read the result of the function before you examine the text. If there's no more input it reports the end. If a line is too long or reading failed, we stop too, but we can't call that a complete count.”

**Sara** “I'll run it with the original first, then change just the filename. I should get four followed by five.”

**Sammy** “Yes. Now use your numbering to find lesson fifty in the second file. That tells you exactly how far the blank line moved the remaining entries.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/05-count-whole-lines.md) · [Previous episode](504-half-a-heading.md) · [Next episode](506-read-in-pairs.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “When is it safe to count another line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When is it safe to count another line?

**Episode 505** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Tell a complete short line from an unreadable one or the end of input.

## 0:00–0:41 · Two different counts

*Sara (@image5) has a ruler on the printout. Sammy (@image2) is looking at the heading in the editor.*

**Sara.** I know why you got two and I got one. I was counting lines and you were counting how many times you asked for a bit of the heading.

**Sammy.** Exactly. Now I’d like the number on your ruler to agree with the one on the screen. When should I move it down?

**Sara.** When you’ve got a complete line.

**Sammy.** Let’s see what the little reader we used for the camera labels can tell us.

## 0:41–1:25 · Listen to the reply

**Screen shot · Office display**

Load [line-count-whole-lines-desk.png](../../../assets/illustrations/office-video/line-count-whole-lines-desk.png) as @image1.

![Only ROW_OK provides a new line to inspect.](../../../assets/illustrations/office-video/line-count-whole-lines-desk.png)

*Show @image1 on the office monitor. Pause on ROW_OK and then show the other three.*

*Sammy (@image2) shows the four replies. Sara (@image5) points to the one that says end.*

**Sara.** So if it tells me I’ve got a line, I can read the words. If I’ve got to the end I stop.

**Sammy.** What about the other two?

**Sara.** This one says there’s something about the writing it can’t handle. Does that mean I’ve lost the file?

**Sammy.** No. It might just have too many characters for the space we allowed.

**Sara.** And a read error?

**Sammy.** That means we couldn’t finish reading. We can’t trust the count if that happens.

## 1:25–1:57 · Try a longer caption

**Screen shot · Full-screen insert**

Load [line-count-whole-lines-result.png](../../../assets/illustrations/office-video/line-count-whole-lines-result.png) as @image1.

![There are five complete lines including the heading.](../../../assets/illustrations/office-video/line-count-whole-lines-result.png)

*Cut to @image1 full screen. Zoom in on the editor margin alongside Lift lobby.*

*Sammy (@image2) puts the long entrance caption beside the short one. Sara (@image5) measures it with her finger.*

**Sammy.** We allowed sixteen characters for each whole line. Where do you start counting?

**Sara.** At the number. And I’ve got to include the comma and spaces as well.

**Sammy.** What happens if we need a bit more room?

**Sara.** Tell me which line to check. Please don’t give me half a caption.

## 1:57–2:12 · Read the margin

*Sara (@image5) follows the five lines on the monitor. Sammy (@image2) moves the ruler to the lobby.*

**Sara.** Line four. Just where we found it earlier.

**Sammy.** Good. Now we can use a reader like that on each side.

[Work through the example](../../../start/computer-to-c/compare-lines/05-count-whole-lines.md) · [Previous episode](504-half-a-heading.md) · [Next episode](506-read-in-pairs.md) · [Opening series](index.md)

-->
