<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/120-one-wrong-caption.md

PURPOSE:
Trace the C program in 37-check-the-sheet.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What if the file starts correctly but has an extra line?

**Episode 120** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count all three newlines

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I can see 72, 73 and 33. The program says there’s a difference at position ten. Where’s the tenth character?”

**Sammy** “Let’s count together. The seven is first, the two is second. What did we write immediately after the two?”

## 0:25–1:15 · Count the newline characters

*Show [Count the newline characters](../../../assets/illustrations/c-workshop/score-series/pointer-37-trace.svg) on @image1. Count the nine characters from one, including each newline.*

**Adam** “A newline. That’s three characters in the first line. Three more in the second and another three in the third. That makes nine.”

**Sammy** “Right. Now open the practice copy in the editor. Put the cursor on the blank line after the last score. Can you move down one more line?”

**Adam** “Yes. I pressed Enter twice after 33. There’s an extra newline. I didn’t notice it when we printed the scores.”

## 1:15–2:20 · Compare the endings

*Show [Compare the endings](../../../assets/illustrations/c-workshop/score-series/pointer-37-result.svg) on @image1. Compare the first run with the extra newline at position ten.*

**Sammy** “That’s why we read once more. Look at the index on the screen. We’ve matched nine characters. We expected the stream to end, but this time we received a character. Which condition stops us?”

**Adam** “The index has reached the length of the expected text. We stop there and report the index plus one. That gives me position ten.”

**Sammy** “Exactly. Keep one newline after 33 in your practice copy and try again. Now take that last newline out as well. Before you run the program, work out which position is missing. You should find it’s position nine.”

[Follow the written steps](../../../start/computer-to-c/pointers/37-check-the-sheet.md) · [Previous episode](119-read-each-line.md) · [Next episode](121-new-photograph.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Would I notice two captions in the wrong order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would I notice two captions in the wrong order?

**Episode 120** · Target 2:35 · Umicom office

**Cast** Sammy, Islam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a saved sheet with the expected text and locate the first difference.

## 0:00–0:29 · Three lines and a mistake

*@image3 holds two similar sheets. @image5 reads the IDs aloud while @image2 covers the titles.*

**Islam.** Sammy, one of these sheets is wrong. Can you tell me which one?

**Sara.** Five, seven, eight. Three lines on both. They look the same to me.

**Sammy.** Let me take my hand away. Read the caption beside seven.

**Sara.** North entry on this one, East door on the other. I missed that completely.

## 0:29–1:18 · Which character changed?

**Screen shot · Projector**

Load [sheet-difference.png](../../../assets/illustrations/office-video/sheet-difference.png) as @image1.

![In the practice copy the E of East replaces the N of North at column four.](../../../assets/illustrations/office-video/sheet-difference.png)

*Show @image1. @image2 starts at column one. @image5 moves across the two lines together.*

**Sammy.** Suppose I had to tell you exactly where I noticed the first difference. Start counting from one.

**Sara.** Seven is first. The colon is second. The space is third. So column four. I expected an N and I found an E.

**Sammy.** That's a useful message. Row two, column four. You can go straight to the right place.

**Islam.** And where did the program get the right answers?

**Sammy.** I wrote the three expected lines from our original cards. They're separate from the file we're checking. Each expected line includes its newline.

## 1:18–2:06 · One more read

**Screen shot · Office monitor**

Load [sheet-verified.png](../../../assets/illustrations/office-video/sheet-verified.png) as @image1.

![Three lines followed by a clean end and a successful close allow a match.](../../../assets/illustrations/office-video/sheet-verified.png)

*Replace @image1 with the complete sheet. @image3 points to the line below the final caption.*

**Islam.** Once you've checked East door, are we finished?

**Sammy.** What if somebody accidentally saved a fourth line?

**Sara.** Oh, we'd have matched everything we expected and missed the extra line.

**Sammy.** Exactly. We try one more read. We want to reach the end without a read error. Then we close the file and check that worked too.

**Islam.** So if I see all three rows match, I know you checked the end as well.

**Sammy.** Yes. And if we couldn't finish reading, you get a different message from the one about a wrong letter.

## 2:06–2:35 · Keep the original

*@image2 hands @image5 a copy marked Practice. @image3 holds on to the original.*

**Sammy.** Make a separate practice copy. Exchange the two titles and see whether you get row two, column four. Then check the untouched original again.

**Sara.** I want to try an extra blank line too.

**Sammy.** Go ahead. That's a good way to see why we took the trouble to read once more.

[Work through the example](../../../start/computer-to-c/pointers/37-check-the-sheet.md) · [Previous episode](119-read-each-line.md) · [Verify a saved sheet](../../../simple-steps/verify-saved-sheet.md) · [Opening series](index.md)

[Next episode · Is a new picture a mistake?](121-new-photograph.md)

-->
