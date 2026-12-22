<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/101-caption-too-long.md

PURPOSE:
Trace the C program in 15-check-before-copying.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we refuse an edit and keep the original text?

**Episode 101** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Measure before writing

*Sara and Sammy follow the program on the office display.*

**Sara** “Sammy, I tried to replace hello with the full greeting. There wasn’t enough room. I’d like the program to refuse the change and leave hello exactly as it was.”

**Sammy** “Let’s decide whether the new text fits before we touch the old one. How many places have we got in that array?”

## 0:25–1:15 · Measure the proposed edit

*Show [Measure the proposed edit](../../../assets/illustrations/c-workshop/score-series/pointer-15-trace.svg) on @image1. Count twelve characters and one terminating zero.*

**Sara** “Twelve. The new text has twelve characters including the space and the comma. We still need one place for the zero, so we’re one short.”

**Sammy** “Yes. Look at this comparison. If the length is greater than or equal to the capacity, we return straight away. Can you see any instruction above that point which writes into the destination?”

**Sara** “No. We’ve only measured the proposed text. So if the program refuses it, I should still see hello.”

## 1:15–2:20 · Try both capacities

*Show [Try both capacities](../../../assets/illustrations/c-workshop/score-series/pointer-15-result.svg) on @image1. Check the actual contents of the array after each call.*

**Sammy** “Let’s run it. There’s the zero telling us no change was made. And here’s the original. Now increase the size of the array by just one and run the very same request.”

**Sara** “This time it’s accepted the greeting. I notice you’re adding one to the number of bytes you copy as well.”

**Sammy** “We’ve allowed space for the terminating zero. Now we have to take it with us. When you check this function, look at both the answer it returns and the text it leaves behind.”

[Follow the written steps](../../../start/computer-to-c/pointers/15-check-before-copying.md) · [Previous episode](100-original-number.md) · [Next episode](102-remove-prefix.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can we reject a long title without losing the old one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we reject a long title without losing the old one?

**Episode 101** · Target 2:36 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a replacement before copying it into a fixed-size member.

## 0:00–0:30 · Keep the previous title

*@image3 places a draft caption beside the keyboard of @image2.*

**Islam.** Hey Sammy, I tried to change Bay 2 to East entrance and it wouldn't fit. Fair enough, but when I went back, half my old caption was gone.

**Sammy.** That would annoy me as well. Did you want to keep the original until the whole new one was ready?

**Islam.** Absolutely. Can we do that?

## 0:30–1:18 · Allow for the last byte

**Screen shot · Office monitor**

Load [record-room.png](../../../assets/illustrations/office-video/record-room.png) as @image1.

![North entry fits in twelve bytes including the terminator. East entrance needs fourteen.](../../../assets/illustrations/office-video/record-room.png)

*Put @image1 on the monitor. @image2 asks @image3 to count the space between words.*

**Sammy.** Let's have a look. We've got twelve bytes for the caption, including the zero at the end. How many does East entrance need?

**Islam.** Four for East, one for the space and eight for entrance. Thirteen. Then the zero makes fourteen.

**Sammy.** Yes. What about North entry?

**Islam.** Eleven plus one. That fits exactly.

**Sammy.** Good. Now we know what question to ask before touching the old caption. Is there room for the entire new one? And for this editor we've also decided that a title with no text isn't useful.

## 1:18–2:06 · Make the decision first

**Screen shot · Full-screen insert**

Load [record-preserve.png](../../../assets/illustrations/office-video/record-preserve.png) as @image1.

![The guard rejects the proposal and the original Bay 2 is printed.](../../../assets/illustrations/office-video/record-preserve.png)

*Switch @image1 to the decision. @image2 points to the comparison. @image3 reads the bottom line.*

**Sammy.** Here's the line I want you to look at. If the length is greater than or equal to the space available, we return straight away.

**Islam.** Even equal?

**Sammy.** Remember what the length leaves out.

**Islam.** The final zero. Yes, that's why eleven works and twelve doesn't.

**Sammy.** Now look at what happened when we tried East entrance. We reached that return before any copying took place. Read the last line.

**Islam.** Bay 2. It's still there. So I can go away and think of a shorter title.

## 2:06–2:36 · One extra mark

*@image3 adds an exclamation mark on paper. @image2 holds up the two versions.*

**Sammy.** Try North entry first. Then put an exclamation mark at the end and try again.

**Islam.** One tiny mark takes us over.

**Sammy.** Exactly. And when you check your own program, have a look at the old caption as well as the message. That's how you'll know you've looked after the original.

[Work through the example](../../../start/computer-to-c/pointers/15-check-before-copying.md) · [Previous episode](100-original-number.md) · [Next episode](102-remove-prefix.md) · [Opening series](index.md)

-->
