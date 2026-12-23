<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/131-two-line-endings.md

PURPOSE:
Show how to recognise LF and CRLF endings with line-end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the same score sometimes use an extra byte?

**Episode 131** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Start at the last character

*Adam and Sammy look at `line-end.c` on the office monitor.*

**Adam** “Sammy, I’ve written the same five characters twice. One line takes six bytes and the other takes seven. Did I put another space in?”

**Sammy** “Let’s put the two endings up on the screen. Start at the end of the longer one. Can you see those two letters, L and F? They stand for line feed. That’s one byte here.”

## 0:25–1:15 · Keep the five data bytes

*Show [Keep the five data bytes](../../../assets/illustrations/c-workshop/score-series/record-11-trace.svg) on @image1. Read the ending from right to left.*

**Adam** “And just before that there’s CR. Does that count as another byte?”

**Sammy** “It does. That’s a carriage return. You’ll often see those two together in Windows text files. Let’s count backwards. Take away the line feed first. What’s immediately before it in each example?”

**Adam** “In the short one it’s the digit two, so I’d stop there. In the long one it’s the carriage return, so I can take that off as well.”

## 1:15–2:20 · Measure each suffix

*Show [Measure each suffix](../../../assets/illustrations/c-workshop/score-series/record-11-result.svg) on @image1. Compare the last row with the row for CR followed by LF.*

**Sammy** “Good. Now look at the bottom line. There’s a carriage return on its own. Would you still take it off?”

**Adam** “I was about to. But we never found a line feed on that one. So it stays in the count.”

**Sammy** “Exactly. We’ve defined the two endings we recognise. In a minute we’ll decide what to do with a carriage return anywhere else. Before that, try an empty string. Where should our checks stop?”

[Follow the written steps](../../../start/computer-to-c/records/11-line-break.md) · [Previous episode](130-hidden-zero.md) · [Next episode](132-next-good-row.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is there an extra byte at the end of this line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is there an extra byte at the end of this line?

**Episode 131** · Target 2:25 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish LF, CRLF and a carriage return inside a record.

## 0:00–0:27 · One byte more

*@image4 brings a laptop to the desk where @image2 is working.*

**Adam.** Sammy, I’ve copied the first picture number and title into two different editors. How can one file be a byte longer than the other one?

**Sammy.** Did you count the space between Bay and two?

**Adam.** Yes. I’ve counted everything I can see.

**Sammy.** That last bit’s interesting. Everything you can see.

## 0:27–1:12 · The invisible ending

**Screen shot · Office display**

Load [row-breaks.png](../../../assets/illustrations/office-video/row-breaks.png) as @image1.

![LF takes one byte. CR followed by LF takes two.](../../../assets/illustrations/office-video/row-breaks.png)

*Bring up @image1. @image2 follows the row with ten file bytes.*

**Sammy.** Let’s start with the eight characters we agree on. Five, colon, space, Bay, space, two. Now you press Enter. One editor saves a line feed. We write that as LF.

**Adam.** That gives me nine bytes.

**Sammy.** The other editor saves a carriage return followed by a line feed. CR and LF.

**Adam.** Two bytes for pressing one key?

**Sammy.** Yes. There are different ways of recording where a line ends. You’re going to come across both when you move text files between computers.

## 1:12–1:56 · The order matters

**Screen shot · Full-screen insert**

Load [row-bare.png](../../../assets/illustrations/office-video/row-bare.png) as @image1.

![A carriage return inside Bay breaks the agreed format.](../../../assets/illustrations/office-video/row-bare.png)

*Change @image1 to the escaped text. @image4 points inside the word Bay.*

**Adam.** Why don’t I just take every carriage return out of the file?

**Sammy.** Have a look at the third example. What’s the character straight after the carriage return?

**Adam.** A small a. It’s in the middle of Bay.

**Sammy.** If we take that return out, we’ll make the word look right, but we’ll never know there was a problem with the file. We agreed we’d accept a carriage return followed by a line feed. Does this one qualify?

**Adam.** No. I’d have to ask whoever sent it to check.

## 1:56–2:25 · Compare the endings

*@image2 covers the file sizes on the board.*

**Sammy.** So how many bytes of picture information do we keep from each of the first two lines?

**Adam.** Eight. And if the file finishes straight after a carriage return?

**Sammy.** There’s no line feed to go with it. We’ll flag that line as well.

**Adam.** Right. I’ll check what follows it before I decide.

[Work through the example](../../../start/computer-to-c/records/11-line-break.md) · [Previous episode](130-hidden-zero.md) · [Next episode](132-next-good-row.md) · [Opening series](index.md)

-->
