<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/85-open-the-list.md

PURPOSE:
Demonstrate the worked example in 17d-open-a-caption-file.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did the file open successfully?

**Episode 85** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Distinguish a missing file from an empty file

*Islam and Sammy face the office display. Keep the text large enough to read.*

**Islam** “Sammy, I’ve got two runs where I can’t see any text from the file. One says empty file. The other says cannot open file. What’s the difference?”

**Sammy** “Let’s go through it with a file we know we can read first. I’ve used the greeting from our earlier lesson. Which letter would you expect to find at the beginning?”

## 0:25–1:15 · Check the result of each call

*Show [Check the result of each call](../../../assets/illustrations/c-workshop/score-series/17d-trace.svg) on @image1. Follow the successful open down to the empty read.*

**Islam** “A lowercase h. The program’s given me a hundred and four. That’s the character code again, isn’t it?”

**Sammy** “Yes. Now we’ll give it the empty file. Watch the first check. We successfully opened it. It’s only when we try to read the first byte that we find we’re already at the end. There’s no read error, so we can report an empty file.”

**Islam** “And if I give it a name that doesn’t exist, it stops at the first check. We never get as far as reading a byte.”

## 1:15–2:20 · Try three different inputs

*Show [Try three different inputs](../../../assets/illustrations/c-workshop/score-series/17d-result.svg) on @image1. Compare the empty file with the failed open.*

**Sammy** “Exactly. A failed open can have other causes too. Check which folder you’re in, the spelling of the name and whether you have permission to read it.”

**Islam** “When it does open, I see you close it even if the first read gives you nothing.”

**Sammy** “We still have an open stream to close. That’s why we keep the result of the read, close the stream and then decide what to display.”

[Follow the written steps](../../../start/computer-to-c/17d-open-a-caption-file.md) · [Previous episode](84-one-file-name.md) · [Next episode](86-whole-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Film the caption demonstration “Did the program open an empty file or the wrong file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the program open an empty file or the wrong file?

**Episode 85** · Target 2:40 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate a failed open, an empty file and a successful read.

## 0:00–0:30 · An empty file

*@image5 sets a new text file beside the file from the team’s earlier demonstration. @image2 opens the terminal.*

**Sara.** Hey Sammy, I've got two names for you to try. This file's empty and the other one doesn't exist. Either way there's nothing for you to print.

**Sammy.** That's true. But suppose I asked you to check a list of captions. Would you give me the same answer in both cases?

**Sara.** No. I'd want to tell you if I'd lost the file.

## 0:30–1:20 · Ask to read

**Screen shot · Office display**

Load [label-open.png](../../../assets/illustrations/office-video/label-open.png) as @image1.

![An open for reading supplies a stream or a null pointer. Only a successful open permits a read.](../../../assets/illustrations/office-video/label-open.png)

*Put @image1 on the monitor. @image2 points to the mode and @image5 follows the check on the right.*

**Sammy.** First we give the name to a function called fopen. That little r means we're asking to read an existing file. If that works, the library gives us a way to read from it. We call that an open stream.

**Sara.** What do we get if it can't open it?

**Sammy.** A null pointer. That's the word in capitals over there. We check for it before we try to read anything.

**Sara.** And if it works we can ask for the first character?

**Sammy.** Yes. Let's see what happens with your empty one.

## 1:20–2:10 · Read three different outcomes

**Screen shot · Full-screen insert**

Load [label-empty.png](../../../assets/illustrations/office-video/label-empty.png) as @image1.

![An empty file opens successfully but has no first character. A file starting with B gives code 66.](../../../assets/illustrations/office-video/label-empty.png)

*Change @image1 to the three outcomes. @image5 points to the middle row. @image2 follows the third.*

**Sara.** It opened. Then it went straight to the end.

**Sammy.** Did the stream report a read error?

**Sara.** No.

**Sammy.** Good. That's how we know we really did open a file with nothing in it. Now try the one that starts with Bay two.

**Sara.** Sixty-six. I remember doing that with the numbers on the keyboard. It's the character code.

**Sammy.** Exactly. Capital B. And when we've finished with an open stream we close it.

**Sara.** Do we close the missing one?

**Sammy.** We never got an open stream for that one. There's nothing to close.

## 2:10–2:40 · The rest of the list

*@image5 points to a longer title under the first picture. @image2 moves the remaining photos into view.*

**Sara.** What if the next caption is too long? I don't want it to spill over onto the next picture.

**Sammy.** Let's put a long one in the middle of a list and leave the next line empty.

**Sara.** Then we can tell if anything's moved.

**Sammy.** Exactly. Keep the picture numbers beside you.

[Work through the example](../../../start/computer-to-c/17d-open-a-caption-file.md) · [Previous episode](84-one-file-name.md) · [Next episode](86-whole-caption.md) · [Opening series](index.md)

-->
