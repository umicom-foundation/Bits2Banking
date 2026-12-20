<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/70-digit-or-number.md

PURPOSE:
Stage the office demonstration for “Why did I get 57 when I typed 9?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did I get 57 when I typed 9?

**Episode 70** · Target 2:38 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a digit before converting its character code into a value.

## 0:00–0:31 · A very wide nine

*@image4 points to a result on the terminal. @image3 joins @image2 at the desk.*

**Adam.** I typed nine. It's telling me fifty-seven.

**Islam.** Have you still got one of yesterday's calculations running?

**Adam.** No. Sammy asked me to print what I got from the keyboard as a number.

**Sammy.** And you got exactly what I was hoping you'd get. Let me show you why. Try the zero key for me.

## 0:31–1:21 · Find the starting point

**Screen shot · Office display**

Load [input-codes.png](../../../assets/illustrations/office-video/input-codes.png) as @image1.

![ASCII digits begin at 48. The distance from 48 to 57 gives nine.](../../../assets/illustrations/office-video/input-codes.png)

*Display @image1. @image2 points to the first two rows. @image3 follows the distance to the last row.*

**Adam.** Forty-eight. Now the one key gives me forty-nine.

**Sammy.** Can you see what's happening?

**Islam.** Each digit has a number of its own. They're all one apart.

**Sammy.** Yes. These are character codes. In the ASCII table, the character zero starts at forty-eight. The character nine is at fifty-seven. How far apart are those two?

**Adam.** Nine. So I can just take forty-eight away.

**Sammy.** You can here. In C I'd write the character zero between single quotes instead. That tells the next person exactly what I'm measuring the distance from.

## 1:21–2:10 · What if the key is a letter?

**Screen shot · Full-screen insert**

Load [input-digit.png](../../../assets/illustrations/office-video/input-digit.png) as @image1.

![The first key 9 gives value 9 while x produces Expected a digit.](../../../assets/illustrations/office-video/input-digit.png)

*Switch @image1 to the two entries. @image3 points out the x. @image4 follows the calculation on the left.*

**Islam.** What if I put my finger on the wrong key? Say I type an x.

**Sammy.** Good point. If we subtract first, we'll still get a number, but it won't be the digit you wanted. What should we check?

**Adam.** Make sure the key is somewhere between zero and nine.

**Sammy.** Exactly. Include zero and nine as well. Once it passes that check we can do the subtraction.

**Islam.** And on the right I get a message instead of a made-up width.

**Sammy.** That's it. Have another go with nine. Read both numbers this time.

## 2:10–2:38 · Try a second key

*@image4 types two characters together. @image2 points to the single read in the listing.*

**Adam.** Code fifty-seven. Value nine. Hang on, I put an x after the nine this time. It didn't complain.

**Sammy.** How many characters did you ask it to read?

**Adam.** Just one. We haven't looked at the x yet.

**Islam.** I think we're going to need that fourth row from yesterday.

[Work through the example](../../../start/computer-to-c/15a-recognise-a-digit.md) · [Previous episode](69-first-key.md) · [Next episode](71-where-to-stop.md) · [Opening series](index.md)
