<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/408-read-the-digits.md

PURPOSE:
Demonstrate the lesson with calendar-digits.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do the characters zero and seven become 7?

**Episode 408** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Separate tens and units

*Islam and Sammy look at `calendar-digits.c` on the office monitor.*

**Islam** “I can see the two digits in the month field. Can I just add the values of the two digits together?”

**Sammy** “Use the month 07 first. Write zero under tens and seven under units. Then try the day 27. Multiply the first digit by ten before adding the second. Why does that step matter?”

## 0:25–1:15 · Convert two positions

*Show [Convert two positions](../../../assets/illustrations/c-workshop/score-series/calendar-08-trace.svg) on @image1. Compare the first digit in each pair.*

**Islam** “With zero and seven it didn't seem to matter. With two and seven, ordinary addition would give me nine. The two is worth twenty.”

**Sammy** “Subtracting the character '0' from a decimal digit gives its value. The function checks both characters before doing that subtraction. A return value of minus one tells the caller that the pair contained an invalid character.”

**Islam** “Why do we start at five for the month and eight for the day? I counted four digits in the year.”

## 1:15–2:20 · Read two fields and an invalid pair

*Show [Read two fields and an invalid pair](../../../assets/illustrations/c-workshop/score-series/calendar-08-result.svg) on @image1. Point to the two starting positions in the original date.*

**Sammy** “Count the first hyphen as well. The four year digits occupy indexes zero through three. The first separator is at four. Which digit follows it?”

**Islam** “The zero at five. The month takes two places, the second hyphen takes one and the day starts at eight.”

**Sammy** “Pass "27" to the function in the last print call and change the label to Day. You should get twenty-seven. Then try "2x". Check that the invalid pair gives minus one instead of a partial result.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/08-read-the-digits.md) · [Previous episode](407-ten-characters.md) · [Next episode](409-keep-the-good-date.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do the two digits become thirty one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do the two digits become thirty one?

**Episode 408** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Build a number from a fixed group of checked digits.

## 0:00–0:36 · A question at the whiteboard

*Sammy (@image2) writes a three and a one a little way apart. Adam (@image4) pulls a chair over.*

**Adam.** Sammy, is this the one that says the thirty first of April?

**Sammy.** It is. I’m trying to find out how the computer can tell me it’s too late in the month.

**Adam.** Well, thirty one is bigger than thirty.

**Sammy.** You can see thirty one. All I’ve read so far is a three. What would you have me do when I get to the next figure?

## 0:36–1:06 · Leave room on the right

**Screen shot · Office display**

Load [date-read-the-digits-desk.png](../../../assets/illustrations/office-video/date-read-the-digits-desk.png) as @image1.

![Multiply the value already read by ten before adding the next digit.](../../../assets/illustrations/office-video/date-read-the-digits-desk.png)

*Show @image1 on the office monitor. Slide the 3 into the tens place.*

*Adam (@image4) moves the three into the column marked tens and writes one beside it.*

**Adam.** Put the three over here. It’s worth thirty now. Then put the one on the end.

**Sammy.** Lovely. What did you do to three to make it worth thirty?

**Adam.** Multiplied it by ten.

**Sammy.** And if you had another digit coming along?

**Adam.** I’d move the whole lot along again.

## 1:06–1:42 · Start at the month

**Screen shot · Full-screen insert**

Load [date-read-the-digits-result.png](../../../assets/illustrations/office-video/date-read-the-digits-result.png) as @image1.

![Stop before the second dash.](../../../assets/illustrations/office-video/date-read-the-digits-result.png)

*Cut to @image1 full screen. Trace only the two month digits.*

*Sammy (@image2) points to the zero after the first dash.*

**Sammy.** Let’s start here instead. I only want the month this time. How many places shall I read?

**Adam.** Two. I get zero first. Ten lots of zero is still zero. Add the four and I’ve got April.

**Sammy.** What stops you carrying on into the day?

**Adam.** You told me two places. I don’t even have to read the dash.

## 1:42–2:08 · One number at a time

*Adam (@image4) writes the year across the whiteboard.*

**Sammy.** Can you tell me what you’re holding after each digit here?

**Adam.** Two. Twenty. Two hundred and two. Two thousand and twenty four. I think I’ve got it.

**Sammy.** Good. Now you can put those three numbers on the card and check the day against April.

[Work through the example](../../../start/computer-to-c/photo-dates/08-read-the-digits.md) · [Previous episode](407-ten-characters.md) · [Next episode](409-keep-the-good-date.md) · [Opening series](index.md)

-->
