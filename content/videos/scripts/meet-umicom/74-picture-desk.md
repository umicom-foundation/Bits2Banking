<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/74-picture-desk.md

PURPOSE:
Demonstrate the worked example in 15e-print-the-layout.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When should we divide by three?

**Episode 74** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Calculate the mean of three accepted scores

*Sara and Sammy face the office display. Keep the text large enough to read.*

**Sara** “Sammy, I got the same total as you. A hundred and seventy-eight. But my average is fifty-nine and yours has another two digits after the decimal point.”

**Sammy** “Let’s check the inputs first. We’ll enter seventy-two, seventy-three and thirty-three. Would you keep an eye on the count while I follow the total?”

## 0:25–1:15 · Track the accepted values

*Show [Track the accepted values](../../../assets/illustrations/c-workshop/score-series/15e-trace.svg) on @image1. Stop at the rejected entry and compare both counters.*

**Sara** “One score gives us seventy-two. Two gives us a hundred and forty-five. Three gives us a hundred and seventy-eight. We’re still together.”

**Sammy** “Good. Now look at the division. On your line both numbers are integers. When we divide a hundred and seventy-eight by three, we get fifty-nine with one left over. Integer division gives us the fifty-nine.”

**Sara** “You’ve put a decimal point and a zero after the three. Is that what keeps the fraction?”

## 1:15–2:20 · Calculate the mean

*Show [Calculate the mean](../../../assets/illustrations/c-workshop/score-series/15e-result.svg) on @image1. Reveal the total first. Ask which divisor to use before showing the mean.*

**Sammy** “Yes. We get a floating-point result. Then this part of printf asks for two places after the decimal point. Now I’d like you to try something. Put a hundred and one on the second line.”

**Sara** “It’s asked me to try again. I’ll put seventy-three and then thirty-three. Same answer. We typed four lines, though.”

**Sammy** “We did. Only three of them were accepted. When you calculate the average, the number you divide by has to match the values that actually went into the total.”

[Follow the written steps](../../../start/computer-to-c/15e-print-the-layout.md) · [Previous episode](73-try-again.md) · [Next episode](75-second-picture.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can we check a whole set of pictures in one go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we check a whole set of pictures in one go?

**Episode 74** · Target 2:43 · Umicom office

**Cast** Sammy, Islam, Adam and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Process several widths in one run and compare the results with a saved input file.

## 0:00–0:30 · Five pictures before a meeting

*@image3 lays five numbered proofs on the table. @image2 points to the office display while @image4 and @image5 compare the two widest pictures.*

**Islam.** Sammy, I've got five pictures for this afternoon. Can we check them together?

**Sammy.** Have you got the widths?

**Islam.** I've saved them in a text file. One on each line.

**Adam.** There's an x in the third one.

**Islam.** I know. I left it there to see what happens to the fourth picture.

## 0:30–1:22 · Match the rows

**Screen shot · Office display**

Load [input-session.png](../../../assets/illustrations/office-video/input-session.png) as @image1.

![Five lines produce five responses with a rejected entry between valid widths.](../../../assets/illustrations/office-video/input-session.png)

*Show @image1. @image5 follows the two columns with a pencil. @image2 holds on the fourth row.*

**Sammy.** Let's read the two sides together. On the left you've got the numbers you saved. On the right we've got the reply for each one.

**Sara.** Nine hundred leaves the same amount on each side. Nine hundred and one leaves one more pixel on the right.

**Adam.** The third says check the digits. And the fourth has zero on both sides. Is that right?

**Sammy.** How wide is that one?

**Adam.** Twelve hundred and eighty. Oh, it fills the whole frame.

**Islam.** And the last one is a perfectly good number. It's just too wide for this screen.

## 1:22–2:13 · Run the same list again

**Screen shot · Full-screen insert**

Load [input-replay.png](../../../assets/illustrations/office-video/input-replay.png) as @image1.

![Read the saved widths again. A rejected row makes the final status one.](../../../assets/illustrations/office-video/input-replay.png)

*Replace @image1 with the file-to-report diagram. @image3 circles rows three and five on the list. @image2 points to the status.*

**Sara.** Did you have to change the program to get it to read the file?

**Sammy.** No. We told the terminal to give it those lines in place of our typing. The same function reads each one. When we get to the end, the program gives the terminal a final answer.

**Islam.** That's the one down there. Does it mean one mistake?

**Sammy.** Count how many you found.

**Islam.** Two. So it means something needs attention.

**Sammy.** Exactly. Save a second copy. Correct those two lines and we can ask the very same program to check the new file.

## 2:13–2:43 · A result worth keeping

*@image5 places the corrected list beside the original. @image4 points at the fifth width. @image2 gives @image3 the proofs.*

**Sara.** I've put twelve seventy-nine on the last line. That leaves one column.

**Adam.** On the right.

**Sammy.** How did you know?

**Adam.** We give the left side the whole half. What's left goes on the right.

**Islam.** And now I can check the next set of pictures myself. Keep that file for me.

[Work through the example](../../../start/computer-to-c/15e-print-the-layout.md) · [Previous episode](73-try-again.md) · [Check a saved set of widths](../../../simple-steps/check-picture-input.md) · [Opening series](index.md)

[Next episode · Why is picture two at position one?](75-second-picture.md)

-->
