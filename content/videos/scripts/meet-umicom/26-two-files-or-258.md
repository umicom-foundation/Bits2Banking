<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/26-two-files-or-258.md

PURPOSE:
Use a conversation and two screen inserts to teach the following step. Recover the high byte when a file count crosses 255.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the counter show two?

**Episode 26** · Target 2:26 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recover the high byte when a file count crosses 255.

## 0:00–0:30 · A surprising display

*@image3 comes over to @image2 with a copy list. @image4 is about to start counting lines.*

**Islam.** Sammy, how many files did you have on that list when I went for coffee?

**Sammy.** Two hundred and fifty-five. Why?

**Islam.** I added three. Your little counter says two.

**Adam.** Do you want me to count them?

**Sammy.** Hang on, Adam. Before you sit there and count all those files, let's see what that counter can actually show.

## 0:30–1:16 · Fill the eight places

**Screen shot · Office display**

Load [byte-limit.png](../../../assets/illustrations/office-video/byte-limit.png) as @image1.

![A display showing only eight bits reads 255, 0, 1 and 2 as the total rises to 258.](../../../assets/illustrations/office-video/byte-limit.png)

*Show @image1 on the office display. Cover the bottom three rows of the right panel. Reveal one at a time as @image3 adds the files.*

**Sammy.** The display's got eight places. What's the largest number you can put in there if you can only use zeros and ones?

**Adam.** I'd put a one everywhere.

**Sammy.** Exactly. Add up those eight places and you get two hundred and fifty-five. Islam, put the first file on the list.

**Islam.** Two hundred and fifty-six. Every digit on that side has gone to zero.

**Sammy.** Follow that carry all the way to the left. Where would the next one have to go?

**Adam.** Just off the screen.

**Sammy.** That's the place worth two hundred and fifty-six. This display hasn't got room for it.

## 1:16–2:04 · Keep the high byte

**Screen shot · Full-screen insert**

Load [wide-count.png](../../../assets/illustrations/office-video/wide-count.png) as @image1.

![The high byte 00000001 holds one group of 256. The low byte 00000010 holds two more.](../../../assets/illustrations/office-video/wide-count.png)

*Switch @image1 to the wider count. @image2 covers the high byte with his hand and uncovers it when @image4 gives the short answer.*

**Islam.** Add the other two files and I get one, then two. That's the number that worried me.

**Sammy.** Now look at the same count with two bytes. Cover the left one for me. What do you read?

**Adam.** Two.

**Sammy.** Let go. That one on the left tells you how many whole groups of two hundred and fifty-six you've got. How many here?

**Adam.** One group and two more files. Two hundred and fifty-eight.

**Islam.** If I only saw the two, could I tell how many groups were missing?

**Sammy.** No. That's why I kept the full count alongside it.

## 2:04–2:26 · Check the boundary

*@image3 points to the transition between 255 and 256. @image4 closes the notebook.*

**Sammy.** Which two totals would you try if you wanted to check a new counter?

**Islam.** Two hundred and fifty-five, then two hundred and fifty-six. That's where I'd see it go wrong.

**Adam.** So I can leave the counting to you then?

**Sammy.** Absolutely.

[Work through the example](../../../start/computer-to-c/05c-beyond-one-byte.md) · [Previous episode](25-two-carries.md) · [Next episode](27-hold-the-count.md) · [Opening series](index.md)
