<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/531-blank-against-empty.md

PURPOSE:
Demonstrate the lesson with check-no-title.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two inputs with no letters give different results?

**Episode 531** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Count the supplied bytes

*Islam and Sammy look at `check-no-title.c` on the office monitor.*

**Islam** “Sammy, both of these files would look empty if I opened them quickly. How do I make sure I'm actually testing two different things?”

**Sammy** “Let's leave the editor out of this one. Our helper writes exactly the number of bytes we ask for. Look at the first call. The count is zero. What can the reader get from that file?”

## 0:25–1:15 · Keep the inputs distinct

*Show [Keep the inputs distinct](../../../assets/illustrations/c-workshop/score-series/reader-check-03-trace.svg) on @image1. Point at the byte counts passed to the helper.*

**Islam** “Nothing. It should tell me there's no more input. The second call writes one byte. That's the newline.”

**Sammy** “Yes. That gives us a line with no letters on it. We want to know three things. Did we get a line? Was its length zero? Did it have an ending? Follow the expression for b across the two lines of code.”

**Islam** “All three conditions have to be true. Why have we got two ones on the screen if the results of reading were different?”

## 1:15–2:20 · Check both predictions

*Show [Check both predictions](../../../assets/illustrations/c-workshop/score-series/reader-check-03-result.svg) on @image1. Read the labels as two separate questions.*

**Sammy** “Those are answers to two different questions. The first asks whether the empty file ended immediately. The other asks whether we got a blank line. We expected both answers to be yes.”

**Islam** “I'll leave the newline in the code and tell the helper to write zero bytes instead. Now both files really will be empty.”

**Sammy** “Try it. The first check should still pass. The second should tell you that the line you expected never arrived.”

[Follow the written steps](../../../start/computer-to-c/line-tests/03-blank-against-empty.md) · [Previous episode](530-check-the-column.md) · [Next episode](532-after-the-gap.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is a blank line the same as an empty file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
