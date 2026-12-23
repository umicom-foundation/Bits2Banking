<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/181-proof-copy.md

PURPOSE:
Show how to read back a temporary CSV stream with rehearse-output.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why are there four lines for three scores?

**Episode 181** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Return to the beginning

*Sara and Sammy look at `rehearse-output.c` on the office monitor.*

**Sara** “Hey Sammy, I thought there were only three scores in the file. I've counted them here, and your program's telling me there are four lines.”

**Sammy** “Let's read those four lines together. Start right at the top. What's the first number on the first line?”

## 0:25–1:15 · Count the header once

*Show [Count the header once](../../../assets/illustrations/c-workshop/score-series/edit-17-trace.svg) on @image1. Read down the four lines and take the cursor back to the start.*

**Sara** “There isn't one. It says position, comma, score. Ah, I'm counting the names of the columns as well. So the first score is actually on line two.”

**Sammy** “Exactly. Now have a look at where we are in the file just after we've written the last score. If I start reading from there, how many lines are left?”

**Sara** “None. We'd have to go back to the beginning. Is that what the line with SEEK SET is doing?”

## 1:15–2:20 · Check the count

*Show [Check the count](../../../assets/illustrations/c-workshop/score-series/edit-17-result.svg) on @image1. Repeat with one different score to show the limit of counting.*

**Sammy** “Yes. We're asking to go back to the start, with an offset of zero. Once that's worked, we read a complete line, count it and carry on until there are no more.”

**Sara** “So now I've got four. Can I say the file's correct? We've got the heading and the right number of scores.”

**Sammy** “Let's change one of those scores and count again. Still four. That count's useful, but it can't tell us whether we wrote 72 or 73. We'll check the individual values when we open the saved copy.”

[Follow the written steps](../../../start/computer-to-c/editing/17-proof-copy.md) · [Previous episode](180-difference.md) · [Next episode](182-new-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will a comma split my caption in two?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will a comma split my caption in two?

**Episode 181** · Target 2:35 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a full sheet to a temporary stream and read the fields back in order.

## 0:00–0:27 · A worrying comma

*Sara (@image5) brings a magnified copy of one line to Sammy (@image2)’s desk.*

**Sara.** Sammy, the printer wants two columns. I’ve got two commas here. Doesn’t that give me three columns?

**Sammy.** Which line are you looking at?

**Sara.** Number eight. I’ve got eight, then East, then door.

**Sammy.** Good catch. Before we send it anywhere let’s see exactly what we’ve written.

## 0:27–1:10 · Look inside the quotes

**Screen shot · Office display**

Load [caption-proof-copy-desk.png](../../../assets/illustrations/office-video/caption-proof-copy-desk.png) as @image1.

![The two-column CSV keeps East, door together.](../../../assets/illustrations/office-video/caption-proof-copy-desk.png)

*Show @image1 on the office monitor. Follow the quotation marks on either side of East, door.*

*Sammy (@image2) points to the quote before East.*

**Sammy.** Start at the left. Which bit is the number?

**Sara.** Eight. There’s the first comma.

**Sammy.** Right. What’s the very next character?

**Sara.** A quotation mark.

**Sammy.** Follow that all the way to the matching one. What have you got between them?

**Sara.** East, a comma, a space and door. So that second comma belongs to the title.

**Sammy.** Exactly. Now how would you convince yourself the program we wrote can read that back?

**Sara.** Give it its own file.

## 1:10–2:14 · Turn back to the beginning

**Screen shot · Full-screen insert**

Load [caption-proof-copy-result.png](../../../assets/illustrations/office-video/caption-proof-copy-result.png) as @image1.

![The temporary stream returns to the heading before the program compares the three records.](../../../assets/illustrations/office-video/caption-proof-copy-result.png)

*Cut to @image1 full screen. Trace the return to the heading before revealing the comparison.*

*Sammy (@image2) slides a sheet of paper past a ruler and stops at the bottom.*

**Sammy.** That’s what we’ll do. We can ask for a temporary file while we check it. Now I’ve just written the last line. If I start reading here, what’s left?

**Sara.** Nothing. You’ve gone past the last picture.

**Sammy.** Right. Finish the writing and take me back up to the heading. Now I’ll read the whole thing and check each picture in order.

**Sara.** All three came back. Including the comma?

**Sammy.** Including the comma. Otherwise that title wouldn’t agree.

**Sammy.** Here’s another thing to try. Take the original name with the letter A in quotation marks. The file needs extra quotes to carry that name. When you read it back, you should get exactly the two you started with.

## 2:14–2:35 · A file to keep

*Sara (@image5) reaches for the printed proof.*

**Sara.** Where do I find the file to send him?

**Sammy.** This one’s gone. We only asked for a temporary proof. Now we can choose a name for the copy you want to keep.

[Work through the example](../../../start/computer-to-c/editing/17-proof-copy.md) · [Previous episode](180-difference.md) · [Next episode](182-new-copy.md) · [Opening series](index.md)

-->
