<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/531-blank-against-empty.md

PURPOSE:
Stage the office conversation “Is a blank line the same as an empty file?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is a blank line the same as an empty file?

**Episode 531** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Prove that one line break is different from no input at all.

## 0:00–0:36 · Nothing to see

*Islam (@image3) has two blank editor tabs open. Sammy (@image2) pulls a chair over.*

**Islam.** I’ve just sent myself two files. There’s absolutely nothing in either of them. One is bigger than the other. Can you explain that to me?

**Sammy.** Tell me what you did before you saved the second one.

**Islam.** I opened a new file, pressed Enter and saved it.

**Sammy.** There we are. What did you press in the first one?

**Islam.** Nothing. Ah, is it that one key?

## 0:36–1:30 · Count the bytes

**Screen shot · Office display**

Load [checks-blank-against-empty-desk.png](../../../assets/illustrations/office-video/checks-blank-against-empty-desk.png) as @image1.

![The original has no bytes. The copy contains a line feed.](../../../assets/illustrations/office-video/checks-blank-against-empty-desk.png)

*Show @image1 on the office monitor. Point to the single LF on the right.*

*Sammy (@image2) points to the two samples in the editor. Islam (@image3) reads the size of the first one.*

**Sammy.** On this side we’ve written no bytes at all. On the other I’ve told C to write just one line feed.

**Islam.** If I print them both on plain paper I’m still going to see nothing.

**Sammy.** You are. Suppose we’re numbering the lines in a report. Do we give the second file a line number?

**Islam.** Yes. There’s an empty line there.

**Sammy.** What about the first one?

**Islam.** I haven’t even given it a line ending. Don’t put a one on it. I think I’ll switch on the marks in my editor so I can see what I’m doing.

## 1:30–2:00 · Ask again

**Screen shot · Full-screen insert**

Load [checks-blank-against-empty-result.png](../../../assets/illustrations/office-video/checks-blank-against-empty-result.png) as @image1.

![An empty line on the right is followed by the end of both files.](../../../assets/illustrations/office-video/checks-blank-against-empty-result.png)

*Cut to @image1 full screen. Cover the second answer until Islam asks for it.*

*Islam (@image3) reads the first result. Sammy (@image2) holds his finger over the next one.*

**Islam.** Copy only. That’s my empty line.

**Sammy.** Does that prove you only pressed Enter once?

**Islam.** No. You’d have to look again. I could have leaned on the key.

**Sammy.** Right. What answer would convince you?

**Islam.** End on both sides. Then I know there isn’t another blank one.

## 2:00–2:12 · Another press

*Sammy (@image2) types a second newline into the example. Islam (@image3) watches the first reply.*

**Sammy.** Anything different so far?

**Islam.** No. Now you see why I wanted that second question.

[Work through the example](../../../start/computer-to-c/line-tests/03-blank-against-empty.md) · [Previous episode](530-check-the-column.md) · [Next episode](532-after-the-gap.md) · [Opening series](index.md)
