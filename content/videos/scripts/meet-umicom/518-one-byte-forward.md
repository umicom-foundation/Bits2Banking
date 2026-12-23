<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/518-one-byte-forward.md

PURPOSE:
Demonstrate the lesson with title-bytes.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I measure a title before I allocate space for it?

**Episode 518** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow one character at a time

*Islam and Sammy look at `title-bytes.c` on the office monitor.*

**Islam** “If we need the length before we choose the array size, how can we read the line to find that length?”

**Sammy** “We can do it one byte at a time. Look at the first two digits. That's lesson ten. Each time we read one of those digits the count goes up by one. Do we need to remember which digit we read last?”

## 0:25–1:15 · Trace the first three bytes

*Show [Trace the first three bytes](../../../assets/illustrations/c-workshop/score-series/wide-text-02-trace.svg) on @image1. Trace the digits separately before pointing to the full stop.*

**Islam** “No, I only want the count. I can use the same variable to hold the next character. Why is that variable an integer?”

**Sammy** “The function can give us a byte or a special result indicating the end of input or a read problem. Keep the result as an integer while you check it. Now follow the loop to the line ending. We stop counting there.”

**Islam** “For the first line I've got sixty-one. The second has seventy-nine. That explains why the original sixty-four bytes weren't enough.”

## 1:15–2:20 · Read the lengths

*Show [Read the lengths](../../../assets/illustrations/c-workshop/score-series/wide-text-02-result.svg) on @image1. Write the extra byte for the terminator beside the longer length.*

**Sammy** “Yes. If we wanted to keep all seventy-nine bytes as a string, we'd need one more for the zero. Where are those seventy-nine bytes now?”

**Islam** “We didn't keep them. The file is still there but we've moved past the second line. We'd have to go back to read it again.”

**Sammy** “Exactly. Next we'll keep the part we've already read and ask for more room while we still have it.”

[Follow the written steps](../../../start/computer-to-c/long-lines/02-one-byte-forward.md) · [Previous episode](517-beyond-sixteen.md) · [Next episode](519-count-the-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can I read a line that won’t fit?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I read a line that won’t fit?

**Episode 518** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow the file position across the heading without storing a string.

## 0:00–0:33 · A single letter

*Adam (@image4) pulls a chair up next to Sammy (@image2). There is a narrow gap between two sheets of paper.*

**Adam.** Is this how you’re going to read the whole file through that little gap?

**Sammy.** Have a go. Slide the top sheet along and tell me the first thing you can see.

**Adam.** A little i. Now a d. Do you want the comma as well?

**Sammy.** Yes please. Every time I call this function it moves on by one byte.

## 0:33–1:03 · The end of the heading

**Screen shot · Office display**

Load [proofs-one-byte-forward-desk.png](../../../assets/illustrations/office-video/proofs-one-byte-forward-desk.png) as @image1.

![The ninth byte may be LF or CR. The 8 comes after LF.](../../../assets/illustrations/office-video/proofs-one-byte-forward-desk.png)

*Show @image1 on the office monitor. Point to the ninth tile in each row.*

*Sammy (@image2) traces the heading with a pencil. Adam (@image4) stops at the last e.*

**Adam.** How does it know to go down to the eight?

**Sammy.** Keep going. What comes after that e?

**Adam.** There’s nothing on the screen.

**Sammy.** The editor has used something in the file to move you onto a new line. Let’s get the program to print a name for it.

## 1:03–1:51 · One or two marks

**Screen shot · Full-screen insert**

Load [proofs-one-byte-forward-result.png](../../../assets/illustrations/office-video/proofs-one-byte-forward-result.png) as @image1.

![After the heading the next byte is 8, then a comma.](../../../assets/illustrations/office-video/proofs-one-byte-forward-result.png)

*Cut to @image1 full screen. Move the pointer to the 8 and then to the comma.*

*Adam (@image4) reads the last two labels. Sammy (@image2) points to the line feed on each display.*

**Adam.** I’ve got C R and L F on mine. You’ve only got L F.

**Sammy.** That’s right. Both our editors moved to a new line. My file used one byte to say that. Yours used two.

**Adam.** So your computer did one less read?

**Sammy.** For this heading, yes.

**Adam.** Would you get a different answer if you opened my copy here?

**Sammy.** Let’s make a prediction. We’ve opened the files to see the actual bytes. What should I see in yours?

**Adam.** Both marks, even on your computer.

## 1:51–2:11 · One step too far

*Sammy (@image2) lets Adam (@image4) make one more read. Adam (@image4) points to the number.*

**Adam.** There’s the eight. I’ll read it again so we can start the caption.

**Sammy.** Wait. Where’s your gap now?

**Adam.** Oh. I’m already on the comma. I’ll need to keep that eight.

[Work through the example](../../../start/computer-to-c/long-lines/02-one-byte-forward.md) · [Previous episode](517-beyond-sixteen.md) · [Next episode](519-count-the-caption.md) · [Opening series](index.md)

-->
