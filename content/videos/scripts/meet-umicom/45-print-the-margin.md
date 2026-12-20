<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/45-print-the-margin.md

PURPOSE:
Film a conversation about the question “How do we put 190 on the screen?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we put 190 on the screen?

**Episode 45** · Target 2:34 · Umicom office

**Cast** Sammy, Islam and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Convert a margin to four printable decimal digits.

## 0:00–0:29 · Ask how many characters

*@image4 writes 190 on the office board. @image3 points to four spaces left for a margin in the report. @image2 picks up a marker.*

**Adam.** Sammy, if we've already got a hundred and ninety in the register, why can't we just send it straight to the screen?

**Sammy.** How many characters did you just write on that board?

**Adam.** Three.

**Islam.** And I've left you four spaces here, so all the numbers line up.

**Sammy.** Good. Let's work out what goes in each space.

## 0:29–1:20 · Count the tens

**Screen shot · Projector**

Load [frame-places.png](../../../assets/illustrations/office-video/frame-places.png) as @image1.

![The four digits for 190 are 0, 1, 9 and 0.](../../../assets/illustrations/office-video/frame-places.png)

*Zoom to @image1. @image2 uses the four rows as a place-value chart. @image4 counts the tens on his fingers. Hold before showing the units.*

**Sammy.** How many thousands can you take out of a hundred and ninety?

**Adam.** None. Is that where you want the extra zero?

**Islam.** Yes, right at the front.

**Sammy.** How many hundreds?

**Adam.** One. That leaves ninety.

**Sammy.** Now we're going to take ten away every time we can. Keep count for me.

**Adam.** Eighty, seventy, sixty, fifty, forty, thirty, twenty, ten, zero. Nine times.

**Sammy.** Anything left for the units?

**Adam.** Nothing.

**Islam.** So read me what's in those four spaces.

**Adam.** Zero, one, nine, zero.

**Sammy.** There we are. That's how the program finds the digits.

## 1:20–2:09 · Give each digit a character code

**Screen shot · Full-screen insert**

Load [frame-digits.png](../../../assets/illustrations/office-video/frame-digits.png) as @image1.

![Four ASCII bytes 30 31 39 30 in hexadecimal spell 0190.](../../../assets/illustrations/office-video/frame-digits.png)

*Replace @image1 with the buffer display. @image3 points at the decimal character codes and @image2 points to the corresponding digits above them.*

**Islam.** But I looked at the program. You start counting at forty-eight. Where did that come from?

**Sammy.** That's the code for the character zero in a table called ASCII. The next character, one, has code forty-nine. Keep going. What's the code for nine?

**Adam.** Forty-eight plus nine. Fifty-seven.

**Sammy.** Right. We put that code into the third space. Then we move to the last space and put in another forty-eight.

**Islam.** So the zeros I can actually see on the screen both have the number forty-eight behind them.

**Sammy.** Exactly. A byte with the value zero wouldn't draw that character.

## 2:09–2:34 · Read the report as text

*@image4 writes left=0190 on the board. @image2 points first to the four digits and then to the original 190.*

**Adam.** I see. The number tells me how far to move my picture. The four characters tell me what to type.

**Sammy.** That's a good way of putting it. Shall we see if the program agrees with us?

**Islam.** I've still got both pictures. Let's run them together.

[Work through the example](../../../start/computer-to-c/riscv64/15-write-four-digits.md) · [Previous episode](44-too-tall.md) · [Next episode](46-check-the-placement.md) · [Opening series](index.md)
