<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/206-larger-proof.md

PURPOSE:
Show how to copy the records into a larger array with copy-to-four.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the average change when I added a score?

**Episode 206** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the new divisor

*Sara and Sammy look at `copy-to-four.c` on the office monitor.*

**Sara** “Sammy, I've added the fourth score. My total agrees with yours, but I'm getting 69 for the average. Where did the other half go?”

**Sammy** “Let's start with the total. We had a hundred and seventy-eight. We've added a hundred. So what are you dividing by four?”

## 0:25–1:15 · Compare the loop bounds

*Show [Compare the loop bounds](../../../assets/illustrations/c-workshop/score-series/grow-06-trace.svg) on @image1. Underline the three copied scores and the one new score.*

**Sara** “Two hundred and seventy-eight. If I do that on the calculator, I get 69 and a half. In the program I wrote total divided by four.”

**Sammy** “And both of those are integers. When we divide them that way, the fractional part is discarded. Have a look at the first program we wrote to calculate an average. How did we write the three?”

**Sara** “We put a decimal point and a zero after it. So this time I should write four point zero. Does it matter if I just change how I print the answer?”

## 1:15–2:20 · Check the fraction

*Show [Check the fraction](../../../assets/illustrations/c-workshop/score-series/grow-06-result.svg) on @image1. Compare the displayed fraction with integer division.*

**Sammy** “The calculation happens before we print it. If you've already lost the half, changing the display won't bring it back. Let's change the division and use the matching format for a floating-point result.”

**Sara** “There we are, 69.50. I noticed you used three in one loop and four in the other. Was that deliberate?”

**Sammy** “Yes. We only had three records to copy. Once we'd filled the last place we had four scores to include in the average.”

[Follow the written steps](../../../start/computer-to-c/growing/06-larger-proof.md) · [Previous episode](205-loose-print.md) · [Next episode](207-request-space.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If we need five places, why don’t we make five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If we need five places, why don’t we make five?

**Episode 206** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy a full sheet into a second fixed array with a single spare place and append the waiting photograph.

## 0:00–0:32 · A simple suggestion

*Adam (@image4) puts a blank sheet of paper over the monitor. Sammy (@image2) turns towards him.*

**Adam.** I don’t mean to be funny, Sammy, but we’ve spent all this time talking about four places. Why don’t you just draw five?

**Sammy.** I was hoping somebody would ask me that. Do we know exactly how many photographs they want this time?

**Adam.** Five. They’ve confirmed it.

**Sammy.** Then that’s a perfectly good solution. Let’s do it.

## 0:32–1:13 · Two sheets

**Screen shot · Office display**

Load [album-larger-proof-desk.png](../../../assets/illustrations/office-video/album-larger-proof-desk.png) as @image1.

![Only the new proof has a place numbered four.](../../../assets/illustrations/office-video/album-larger-proof-desk.png)

*Show @image1 on the office monitor. Point to the last occupied place in each array.*

*Adam (@image4) draws five boxes. Sammy (@image2) puts the approved list alongside them.*

**Sammy.** Where’s the photograph of the west door going?

**Adam.** First box. Do you want me to cross it off the original?

**Sammy.** No, leave that one with me. I want to check your proof against it when you finish.

**Adam.** Loading bay, east entry, lift. I’m up to four. There’s a space now.

**Sammy.** Good. Stop reading my sheet there. What goes in your last box?

**Adam.** The ramp that’s been waiting on the desk.

## 1:13–1:57 · Read both counts

**Screen shot · Full-screen insert**

Load [album-larger-proof-result.png](../../../assets/illustrations/office-video/album-larger-proof-result.png) as @image1.

![Picture 21 appears below Lift on the larger proof.](../../../assets/illustrations/office-video/album-larger-proof-result.png)

*Cut to @image1 full screen. Pause with the two lists side by side.*

*Sammy (@image2) points to the two counts above the terminal output.*

**Sammy.** Have we made the original array any bigger?

**Adam.** No. We made another one.

**Sammy.** Exactly. When people say they’ve made an array bigger, it’s worth asking what actually happened. In this program we’ve got two different arrays, and we can still look at both.

**Adam.** What about the titles? If I change something in my copy does it change yours?

**Sammy.** Try it. Change the W on your first picture to a B and read mine.

## 1:57–2:09 · A new title

*Adam (@image4) laughs as he reads his proof.*

**Adam.** Best door. Yours still says West door.

**Sammy.** Good. Change it back before somebody prints it.

[Work through the example](../../../start/computer-to-c/growing/06-larger-proof.md) · [Previous episode](205-loose-print.md) · [Next episode](207-request-space.md) · [Opening series](index.md)

-->
