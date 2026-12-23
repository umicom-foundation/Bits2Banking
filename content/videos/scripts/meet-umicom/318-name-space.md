<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/318-name-space.md

PURPOSE:
Show how to allow room for the string terminator with label-storage.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can nine letters fit in a nine-byte name?

**Episode 318** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Count the bytes including the end

*Sara and Sammy look at `label-storage.c` on the office monitor.*

**Sara** “Sammy, I've counted nine places in this array. Calculate has nine letters. Why are you telling me it won't fit?”

**Sammy** “Let me ask you something. When printf comes to the last letter of a string, how does it know where to stop reading?”

## 0:25–1:15 · Fill a nine-byte array

*Show [Fill a nine-byte array](../../../assets/illustrations/c-workshop/score-series/named-06-trace.svg) on @image1. Count the eight letters and point to the final byte.*

**Sara** “It looks for that zero at the end. I've done it again. I've counted the letters and forgotten to leave a place for the zero.”

**Sammy** “Let's try division. Put one letter in each box, starting at index zero. Which box takes the last letter, and which one is still free?”

**Sara** “The n goes at seven and I've still got eight for the zero. So eight letters fit in nine places. Does the length function include that extra byte?”

## 1:15–2:20 · Check the three lengths

*Show [Check the three lengths](../../../assets/illustrations/c-workshop/score-series/named-06-result.svg) on @image1. Compare a word that fits exactly with one that needs another byte.*

**Sammy** “Read the first result for average. It has seven letters. We've added one to the length to show how many bytes we'd have to copy. What does it say beside division?”

**Sara** “Nine bytes. And calculate needs ten. I can see why the check refuses a length that's equal to the size of the whole array.”

**Sammy** “Try making the array one byte smaller. Leave the words alone. Which one of those two names we managed to save will still fit? Work it out from the boxes before you run it.”

[Follow the written steps](../../../start/computer-to-c/named-marks/06-name-space.md) · [Previous episode](317-keep-a-copy.md) · [Next episode](319-name-rules.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will twelve letters fit in twelve spaces?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will twelve letters fit in twelve spaces?

**Episode 318** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a length before copying a name and its terminating zero byte.

## 0:00–0:31 · One more place

*Sara (@image5) holds up a label for a meeting room while Sammy (@image2) draws a row of boxes.*

**Sara.** I’ve checked it twice. Twelve characters including the space. You’ve drawn thirteen boxes. Are you expecting us to open another room?

**Sammy.** That depends on how many people turn up. But the last box has another job. Write the name in there for me.

**Sara.** Meeting, a space, room. There’s one left, just as I thought.

## 0:31–1:16 · A mark at the end

**Screen shot · Office display**

Load [names-name-space-desk.png](../../../assets/illustrations/office-video/names-name-space-desk.png) as @image1.

![The last box holds a zero byte, shown as 0.](../../../assets/illustrations/office-video/names-name-space-desk.png)

*Show @image1 on the office monitor. Point to the space between the words and then the marker.*

*Sammy (@image2) places a small zero in the last box.*

**Sammy.** Imagine you’re reading those letters one at a time. How will you tell me where the name finishes?

**Sara.** I can see the end of the card.

**Sammy.** You can. But if I only wrote ramp on the same size card, should you read all thirteen places?

**Sara.** No. I’d like something just after the p to tell me I’m finished.

**Sammy.** That’s the job of this zero byte. We keep a place for it even when the label is full.

## 1:16–1:50 · A second room

**Screen shot · Full-screen insert**

Load [names-name-space-result.png](../../../assets/illustrations/office-video/names-name-space-result.png) as @image1.

![The plural needs one byte more than the array has.](../../../assets/illustrations/office-video/names-name-space-result.png)

*Cut to @image1 full screen. Let Sara add the final s before comparing the totals.*

*Sara (@image5) tries adding an s to the end of the name.*

**Sara.** Meeting rooms. It looks like it fits if I write over your zero.

**Sammy.** Where are you going to put the end marker then?

**Sara.** I can’t. Is that why you stopped as soon as the length reached thirteen?

**Sammy.** Yes. We check before copying any letters. That way we can ask for a shorter name.

## 1:50–2:10 · Choose a shorter label

*Sara (@image5) writes meeting on a clean card.*

**Sara.** Seven letters. I’ll use eight places with your marker. What do you want in the other five?

**Sammy.** Nothing at all. By the time we reach those, we’ll have finished reading.

[Work through the example](../../../start/computer-to-c/named-marks/06-name-space.md) · [Previous episode](317-keep-a-copy.md) · [Next episode](319-name-rules.md) · [Opening series](index.md)

-->
