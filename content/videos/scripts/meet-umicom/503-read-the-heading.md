<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/503-read-the-heading.md

PURPOSE:
Demonstrate the lesson with outline-first.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the first line look a byte longer than its title?

**Episode 503** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Count before you run

*Sara and Sammy look at `outline-first.c` on the office monitor.*

**Sara** “I counted eighteen, Sammy. When I printed the length just after the read, I got nineteen. Where did the other character come from?”

**Sammy** “Let's count it together. Two digits, a full stop and a space. Then the word The, another space, while, a space and Loop. That gives us eighteen. Now put the cursor just after the last letter and press the right arrow. Where does it go?”

## 0:25–1:15 · Locate the line ending

*Show [Locate the line ending](../../../assets/illustrations/c-workshop/score-series/text-rows-03-trace.svg) on @image1. Count the spaces, then point to the newline outside the title.*

**Sara** “The start of the next line. So there's a character between the two lines even though I can't see a letter.”

**Sammy** “Yes. Our call to f gets has room to pick up the newline too. We search for it in the buffer. Some text files have a carriage return before that newline, and some systems translate the pair while reading. We allow for both here.”

**Sara** “But doesn't C add a zero at the end as well? Why haven't we counted that?”

## 1:15–2:20 · Measure the content

*Show [Measure the content](../../../assets/illustrations/c-workshop/score-series/text-rows-03-result.svg) on @image1. Highlight where the zero ends the string.*

**Sammy** “The string length function stops when it reaches that zero. Watch what happens when we put a zero where the line ending begins. Ask for the length again. We haven't written a single byte to the original file.”

**Sara** “It's eighteen. We shortened the string in memory. The file still has the line ending.”

**Sammy** “Precisely. Try printing both lengths in one run. If the first one is twenty, check whether you read two ending bytes.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/03-read-the-heading.md) · [Previous episode](502-open-the-pair.md) · [Next episode](504-half-a-heading.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is there a gap after the heading?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is there a gap after the heading?

**Episode 503** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recognise the end of a line inside a C string.

## 0:00–0:36 · Eight or nine?

*Adam (@image4) counts the letters on the screen. Sammy (@image2) puts a pencil under the comma.*

**Adam.** I get eight. I’ve done it twice, Sammy. You told me to include the comma and I did.

**Sammy.** I get nine on this copy.

**Adam.** Are you counting the cursor?

**Sammy.** No. Watch what happens when I ask the program to put a square bracket on either side of the heading.

**Adam.** The last bracket’s dropped down onto the next line.

**Sammy.** Why do you think that happened?

## 0:36–1:22 · See the ending

**Screen shot · Office display**

Load [line-read-the-heading-desk.png](../../../assets/illustrations/office-video/line-read-the-heading-desk.png) as @image1.

![The same heading occupies nine bytes with LF and ten with CRLF.](../../../assets/illustrations/office-video/line-read-the-heading-desk.png)

*Show @image1 on the office monitor. Point to square nine on each line.*

*Sammy (@image2) shows the contents of the first line as separate squares. Adam (@image4) follows the letters with his finger.*

**Adam.** There’s something after the e. What does LF mean?

**Sammy.** Line feed. When you started the next line in your editor it saved something there to mark the end of this one.

**Adam.** So when the program printed the heading, it printed that as well?

**Sammy.** Exactly. The function we used to read it kept the ending.

**Adam.** Why haven’t you got the zero on here?

**Sammy.** That one was added in memory to finish the string. We’re counting the characters that came before it.

## 1:22–1:50 · Another copy

**Screen shot · Full-screen insert**

Load [line-read-the-heading-result.png](../../../assets/illustrations/office-video/line-read-the-heading-result.png) as @image1.

![The visible words are identical. The second line ending uses one more byte.](../../../assets/illustrations/office-video/line-read-the-heading-result.png)

*Cut to @image1 full screen. Pause on both lengths so Adam can count again.*

*Adam (@image4) looks at the two rows. Sammy (@image2) uncovers the two letters before the last square.*

**Adam.** You’ve got a C and an R on the other one.

**Sammy.** Carriage return. That file uses a pair of characters for the line ending. How many do you get now?

**Adam.** Ten. But I can still only see eight in the editor.

## 1:50–2:14 · Read it aloud

*Sammy (@image2) hands Adam (@image4) the second printout. Adam (@image4) reads the heading from both.*

**Sammy.** If you read those two headings over the phone, would I hear any difference?

**Adam.** No. But if I ask the computer to compare everything it read, it’ll notice those endings.

**Sammy.** Precisely. We’ll decide what to do with them.

[Work through the example](../../../start/computer-to-c/compare-lines/03-read-the-heading.md) · [Previous episode](502-open-the-pair.md) · [Next episode](504-half-a-heading.md) · [Opening series](index.md)

-->
