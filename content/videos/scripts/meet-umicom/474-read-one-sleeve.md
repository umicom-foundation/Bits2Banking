<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/474-read-one-sleeve.md

PURPOSE:
Demonstrate the lesson with separate-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did the two characters between the fields go?

**Episode 474** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the separator

*Adam and Sammy look at `separate-topic.c` on the office monitor.*

**Adam** “The line has sixteen characters. I counted two digits in the number and twelve characters in the title. That only makes fourteen. What happened to the other two?”

**Sammy** “Write 43. Nested loops with a mark under each character. Count from the first digit to the full stop. Now point to the first letter of the title. What lies between the last digit and that letter?”

## 0:25–1:15 · Account for every character

*Show [Account for every character](../../../assets/illustrations/c-workshop/score-series/outline-key-14-trace.svg) on @image1. Count the space after the full stop separately.*

**Adam** “It's the full stop and the space after it. I counted the space in Nested loops but I missed the one before the capital N.”

**Sammy** “The full stop and the following space separate the fields. Pointer subtraction gives the width of the number. The string length function counts the bytes in the title up to its ending zero. Here every displayed character takes one byte.”

**Adam** “Do I need to count the zero at the end when I call the length function?”

## 1:15–2:20 · Check the original row

*Show [Check the original row](../../../assets/illustrations/c-workshop/score-series/outline-key-14-result.svg) on @image1. Compare the original line with the two lengths.*

**Sammy** “Think about the last report we saved. When did we need that extra byte? Was it part of the text you saw on screen, or was it space you had to reserve?”

**Adam** “It was space for storage. For the title alone I need thirteen bytes in memory, even though the length is twelve.”

**Sammy** “Use 42. The for Loop instead. Count the two spaces inside that title. Predict its length before compiling. Check why the width of the number stays at two even though you changed the digits.”

[Follow the written steps](../../../start/computer-to-c/match-photos/14-read-one-sleeve.md) · [Previous episode](473-trace-the-print.md) · [Next episode](475-correct-a-sleeve.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the number 44 come from?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the number 44 come from?

**Episode 474** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Split a sleeve entry at its second space and validate both parts.

## 0:00–0:31 · Turn the print over

*Sammy (@image2) gives Sara (@image5) a photograph in a clear sleeve. She reads the label on the front.*

**Sara.** Camera B, nine fifty seven. How am I meant to work out the number from that?

**Sammy.** Turn it over.

**Sara.** Oh, you’ve written forty four on the back!

**Sammy.** And you’re quite right. I could give you all morning and you’d never get forty four from the time. Somebody had to look at that print.

## 0:31–1:01 · Read the writing

**Screen shot · Office display**

Load [match-read-one-sleeve-desk.png](../../../assets/illustrations/office-video/match-read-one-sleeve-desk.png) as @image1.

![Positions 0 through 6 hold B 09:57. Position 7 is a space.](../../../assets/illustrations/office-video/match-read-one-sleeve-desk.png)

*Show @image1 on the office monitor. Point to the space after the seven.*

*Sara (@image5) copies the number onto the sleeve. Sammy (@image2) shows the spaces on screen.*

**Sammy.** Let’s put what you’ve written on one line. How much of that do you recognise from our camera program?

**Sara.** All the way up to the seven.

**Sammy.** Count the letters, digits, the colon and that first space.

**Sara.** Seven characters. The next space separates the time from the number.

## 1:01–1:49 · Give each part to its reader

**Screen shot · Full-screen insert**

Load [match-read-one-sleeve-result.png](../../../assets/illustrations/office-video/match-read-one-sleeve-result.png) as @image1.

![The camera reader gets B 09:57 and the number reader gets 44.](../../../assets/illustrations/office-video/match-read-one-sleeve-result.png)

*Cut to @image1 full screen. Pause before revealing the number from the back.*

*Sammy (@image2) points at the two parts. Sara (@image5) reads the result.*

**Sammy.** I’m going to copy those seven characters into a space big enough for eight.

**Sara.** Why eight? You just told me seven.

**Sammy.** Have a look at the last position. We left a zero in there. That tells the camera reader where the writing ends.

**Sara.** And the other reader starts at the first four.

**Sammy.** Exactly. Suppose I’d put a letter at the end of forty four. Would you spot it?

**Sara.** The number reader would. We tried that with the request from the printer.

## 1:49–2:10 · Try a shorter number

*Sara (@image5) picks up a different sleeve. Sammy (@image2) moves the cursor to the number.*

**Sara.** This one’s only got an eight. Do I put a zero in front of it?

**Sammy.** Leave it as you found it. We know where the number starts. It can be one digit long.

[Work through the example](../../../start/computer-to-c/match-photos/14-read-one-sleeve.md) · [Previous episode](473-trace-the-print.md) · [Next episode](475-correct-a-sleeve.md) · [Opening series](index.md)

-->
