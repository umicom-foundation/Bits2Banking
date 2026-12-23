<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/403-date-width.md

PURPOSE:
Demonstrate the lesson with calendar-width.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I keep the date ten characters wide?

**Episode 403** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Count the printed places

*Sara and Sammy look at `calendar-width.c` on the office monitor.*

**Sara** “My first date looks shorter than the one in the example. It has all the right numbers. How do I put the zeros back in?”

**Sammy** “Write 2024-7-4 above 2024-07-04. Count the digits in each month and day field. Now count the two hyphens as well. How many characters does the second line need altogether?”

## 0:25–1:15 · Count digits and separators

*Show [Count digits and separators](../../../assets/illustrations/c-workshop/score-series/calendar-03-trace.svg) on @image1. Line up the dates at the first hyphen.*

**Sara** “Four for the year, two for the month and two for the day. With the hyphens that comes to ten. What about the terminating zero?”

**Sammy** “Look at the percent sign followed by zero, two and d. The zero asks for leading zeros. The two sets the minimum width. The year uses %04d. The width is a minimum. It doesn't remove digits from a larger number.”

**Sara** “What if I give the year a width of two? Would I just see twenty-four?”

## 1:15–2:20 · See what minimum width means

*Show [See what minimum width means](../../../assets/illustrations/c-workshop/score-series/calendar-03-result.svg) on @image1. Compare the year in the first and last lines.*

**Sammy** “Look at the final line. It prints all four digits of the year. If you save the ten visible characters in a C string, how much room will you need in the array?”

**Sara** “Eleven bytes for this format. Ten for the date I can read and one for the terminating zero.”

**Sammy** “Use the values for 27 February 2026. Predict which field needs an extra zero and which already has two digits. Check that the second line reads 2026-02-27 when you run it.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/03-date-width.md) · [Previous episode](402-photo-fields.md) · [Next episode](404-october-first.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the zero go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the zero go?

**Episode 403** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a minimum field width and zero padding with printf.

## 0:00–0:35 · At the label printer

*Sammy (@image2) peels a label from its backing. Adam (@image4) leans over to read it.*

**Adam.** Hey Sammy, your printer’s missed a couple of zeros.

**Sammy.** That’s a serious accusation. Which zeros has it taken?

**Adam.** The one in front of the four and the one in front of the three. It’s supposed to look like the date on the envelope.

**Sammy.** Let’s give the printer the afternoon off. I think it’s done exactly what I asked it to do.

## 0:35–1:13 · A space you can see

**Screen shot · Office display**

Load [date-date-width-desk.png](../../../assets/illustrations/office-video/date-date-width-desk.png) as @image1.

![The brackets are printed characters too.](../../../assets/illustrations/office-video/date-date-width-desk.png)

*Show @image1 on the office monitor. Point inside the second pair of brackets.*

*Sammy (@image2) puts square brackets on either side of the month. Adam (@image4) points to the gap.*

**Sammy.** Have a look at these two lines. Where does the four sit on the second one?

**Adam.** A bit further along. There’s a space between the bracket and the four.

**Sammy.** Good. I asked for two places. I’ve only given it one digit. Now tell me what you want in that spare place.

**Adam.** A zero. Can you put that in the bit with the percent sign?

## 1:13–1:42 · Same number, different label

**Screen shot · Full-screen insert**

Load [date-date-width-result.png](../../../assets/illustrations/office-video/date-date-width-result.png) as @image1.

![Only the printed date needs a leading zero.](../../../assets/illustrations/office-video/date-date-width-result.png)

*Cut to @image1 full screen. Keep the label and the plain integer together.*

*Sammy (@image2) prints the full date and then the month on its own.*

**Sammy.** I’ll put the zero just before the two. Read the date for me.

**Adam.** Twenty twenty four, zero four, zero three. But the last line still says four.

**Sammy.** Did I change the number I gave it?

**Adam.** No. Just the way you wanted it written.

## 1:42–2:10 · An awkward month

*Adam (@image4) puts a finger over the first two places on the label.*

**Adam.** What happens if I give you three digits?

**Sammy.** Try it. Will it throw a digit away just to keep me happy?

**Adam.** I hope it doesn’t. I’d like to see the mistake.

**Sammy.** Quite right. We’ll need a separate check if we want to catch a month like that.

[Work through the example](../../../start/computer-to-c/photo-dates/03-date-width.md) · [Previous episode](402-photo-fields.md) · [Next episode](404-october-first.md) · [Opening series](index.md)

-->
