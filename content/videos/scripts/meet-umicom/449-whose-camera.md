<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/449-whose-camera.md

PURPOSE:
Demonstrate the lesson with read-offset.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do plus zero and minus zero mean the same thing here?

**Episode 449** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the text before converting it

*Adam and Sammy look at `read-offset.c` on the office monitor.*

**Adam** “I'm looking at two readings with four zeros at the end. One has a plus sign and one has a minus sign. Won't they both turn into zero?”

**Sammy** “Use the short exercise form of hours and minutes followed by a signed offset in hours and minutes. The sign is at index five. In RFC 3339, -00:00 indicates that the local offset is unknown. We need a known offset for this exercise.”

## 0:25–1:15 · Read two separate fields

*Show [Read two separate fields](../../../assets/illustrations/c-workshop/score-series/offsets-05-trace.svg) on @image1. Cover the sign and ask what information has disappeared.*

**Adam** “Yes, once I have the integer I can't see the sign any more. So I have to decide what to do while I still have the original text.”

**Sammy** “The reader checks the length and sign, then uses the earlier minute reader twice. A minus sign with zero magnitude needs a separate check before we do the arithmetic. Otherwise the integer value would lose the distinction.”

**Adam** “Does that mean the spelling with a minus is always an error?”

## 1:15–2:20 · Compare four input strings

*Show [Compare four input strings](../../../assets/illustrations/c-workshop/score-series/offsets-05-result.svg) on @image1. Read both zero offsets and then the invalid minute.*

**Sammy** “It carries information in the standard. Our small program only accepts readings whose local offset is known. We're also leaving out dates and seconds here. What are we actually checking?”

**Adam** “Whether this particular program has enough information to make the conversion. It's a much narrower question than whether a complete timestamp is valid.”

**Sammy** “Change 18:50-04:60 to 18:50-04:00. It should now give 1370. Find the check for minute sixty in the supporting code. Which field was wrong in the original input?”

[Follow the written steps](../../../start/computer-to-c/two-cameras/05-whose-camera.md) · [Previous episode](448-check-again.md) · [Next episode](450-closest-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I don’t know which camera took it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I don’t know which camera took it?

**Episode 449** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept a photograph only when its camera and adjusted time fit the shoot.

## 0:00–0:33 · An extra photograph

*Sara (@image5) puts an envelope on the table. Sammy (@image2) reads the letter on the back.*

**Sara.** I found another photograph of the sign. I can read the time perfectly well, but somebody’s written C on the back.

**Sammy.** Who else was taking photographs this morning?

**Islam.** One of the visitors sent us a picture. I wrote C on it so we’d know it came from a different camera.

**Sara.** I’ve only got two corrections on my sheet.

## 0:33–1:22 · Look for the letter

**Screen shot · Office display**

Load [shoot-whose-camera-desk.png](../../../assets/illustrations/office-video/shoot-whose-camera-desk.png) as @image1.

![A needs minus four and B needs plus three at both reference checks.](../../../assets/illustrations/office-video/shoot-whose-camera-desk.png)

*Show @image1 on the office monitor. Leave room for Sara to ask about camera C.*

*Sammy (@image2) puts the two checked examples on the screen. Sara (@image5) follows the first column with her pencil.*

**Sammy.** Which ones have you got?

**Sara.** A is four minutes ahead and B is three minutes behind. Both checks agreed for these two.

**Sammy.** Good. What would happen if you treated every camera that wasn’t A as though it were B?

**Sara.** I’d add three minutes to that visitor’s photograph as well. I’ve got no reason to do that.

**Islam.** I’ll put it to one side and ask her.

**Sammy.** What will you write on the sleeve so it doesn’t get mixed in?

**Sara.** Camera C. Still waiting for a clock check.

## 1:22–1:52 · Check the start of the shoot

**Screen shot · Full-screen insert**

Load [shoot-whose-camera-result.png](../../../assets/illustrations/office-video/shoot-whose-camera-result.png) as @image1.

![B at 08:57 is included, C needs identification and A at 09:03 is too early.](../../../assets/illustrations/office-video/shoot-whose-camera-result.png)

*Cut to @image1 full screen. Compare the first and last decisions.*

*Islam (@image3) hands Sara (@image5) a print marked eight fifty seven. Sammy (@image2) waits for her answer.*

**Sara.** I was about to put this one aside too. We didn’t start until nine.

**Sammy.** Which camera?

**Sara.** B. Add three minutes. Oh, it’s the first minute of the shoot.

**Islam.** What about nine oh three from camera A?

**Sara.** Take off four. Eight fifty nine. That one’s too early.

## 1:52–2:16 · Two piles

*Sara (@image5) puts the visitor’s photograph in its own sleeve. Sammy (@image2) writes a question beside it.*

**Sammy.** Have we decided the visitor took her photograph at the wrong time?

**Sara.** No. We’ve decided we don’t know what her clock was showing compared with ours.

**Islam.** I’ll ask if she’s got a picture of the clock in reception.

[Work through the example](../../../start/computer-to-c/two-cameras/05-whose-camera.md) · [Previous episode](448-check-again.md) · [Next episode](450-closest-print.md) · [Opening series](index.md)

-->
