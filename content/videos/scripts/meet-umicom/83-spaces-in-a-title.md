<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/83-spaces-in-a-title.md

PURPOSE:
Film the caption demonstration “Why is there a gap after my caption?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is there a gap after my caption?

**Episode 83** · Target 2:41 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read text containing spaces and account for the newline.

## 0:00–0:30 · A lonely bracket

*@image3 holds a proof up to the office monitor. @image2 points to a single bracket on the second line.*

**Islam.** Sammy, why have you left that bracket all the way down there?

**Sammy.** I've been trying to work that out. What did you type for me?

**Islam.** Bay, space, two. That's all.

**Sammy.** And what did you do when you finished?

**Islam.** I pressed Enter.

**Sammy.** Right. That's the bit I wanted you to remember.

## 0:30–1:21 · Look at the character after two

**Screen shot · Office display**

Load [label-newline.png](../../../assets/illustrations/office-video/label-newline.png) as @image1.

![Printing Bay 2 with its newline leaves the closing bracket on the next line.](../../../assets/illustrations/office-video/label-newline.png)

*Display @image1. @image2 traces the characters after the digit. @image3 follows the closing bracket.*

**Sammy.** This time we're using a function called fgets to read the caption. We tell it where to put the text, how much room there is and where to read from.

**Islam.** At least it kept my space. I've got both parts of the name.

**Sammy.** It did. It also kept the newline that came with Enter. When I print the caption, it prints that newline as well.

**Islam.** And that moves the bracket down.

**Sammy.** Exactly. Now I want to keep the space between the words and take off just that newline.

## 1:21–2:12 · Change one position

**Screen shot · Full-screen insert**

Load [label-trim.png](../../../assets/illustrations/office-video/label-trim.png) as @image1.

![With length six the last text position is five. Replacing its newline keeps the closing bracket beside the caption.](../../../assets/illustrations/office-video/label-trim.png)

*Replace @image1 with the line ending diagram. @image3 counts spaces and letters. @image2 indicates the last index.*

**Islam.** How do you know which one to change?

**Sammy.** The string length here is six. We start counting positions at zero. Where does that leave the last character?

**Islam.** At five. That's the newline.

**Sammy.** Yes. First check we've actually got some text. Then check the last character really is a newline. If it is, put the zero byte there.

**Islam.** There's my closing bracket. Why wouldn't we just take off the last character every time?

**Sammy.** Suppose you gave me a file that stopped straight after the two.

**Islam.** You'd take away part of the name.

## 2:12–2:41 · A name for the file

*@image3 puts a slip of paper containing the file name beside @image2’s keyboard.*

**Islam.** I've actually got a file ready for you. It's called office captions dot txt.

**Sammy.** Two words in the name?

**Islam.** Yes. Is that going to cause another problem with the space?

**Sammy.** Let's find out. Before we open it, I'll show you what the program receives.

[Work through the example](../../../start/computer-to-c/17b-read-a-caption.md) · [Previous episode](82-room-for-text.md) · [Next episode](84-one-file-name.md) · [Opening series](index.md)
