<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/404-october-first.md

PURPOSE:
Demonstrate the lesson with calendar-order.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does December come before July on this list?

**Episode 404** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Find the first different character

*Adam and Sammy look at `calendar-order.c` on the office monitor.*

**Adam** “I compared the two dates as strings and December came first. How could the program think twelve comes before seven?”

**Sammy** “Line up 2024-7-4 and 2024-12-31. Move past the year and the first hyphen. Cover everything except the next character in each line. Which two digits are we comparing?”

## 0:25–1:15 · Compare digits in position

*Show [Compare digits in position](../../../assets/illustrations/c-workshop/score-series/calendar-04-trace.svg) on @image1. Cover the second digit of twelve in the first comparison.*

**Adam** “Seven and one. I keep reading the one and the two together because I know they mean December. The comparison only sees one character at a time.”

**Sammy** “strcmp compares the first pair of differing bytes. The digit one comes before seven. With equal field widths the comparison is between zero and one instead. This gives calendar order for valid dates written in the same year-first format.”

**Adam** “The last line prints one. I thought the function returned a negative number when the first string came earlier.”

## 1:15–2:20 · Read the ordering test

*Show [Read the ordering test](../../../assets/illustrations/c-workshop/score-series/calendar-04-result.svg) on @image1. Explain the less-than-zero expression before showing one.*

**Sammy** “It can. Read the rest of the expression after the call. We're asking whether that return value is less than zero. What does the one tell us about that question?”

**Adam** “It means yes. With both months printed using two digits, July comes before December as expected.”

**Sammy** “Compare 2024-02-29 with 2024-04-19. Find the first different digit on paper. Then change the two strings in the second comparison and check whether it reports one.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/04-october-first.md) · [Previous episode](403-date-width.md) · [Next episode](405-last-day.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did October come before April?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did October come before April?

**Episode 404** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** See when the order of the characters agrees with calendar order.

## 0:00–0:35 · The wrong print on top

*Sara (@image5) puts the October print above the April one. Sammy (@image2) stops her before she staples the pages.*

**Sammy.** Sara, I thought you were going to put the earliest one on top.

**Sara.** I did. I asked for the names in order. If you think I’m going to sort that whole folder by hand again, you can have the stapler.

**Sammy.** Let’s leave the rest of the folder alone for a minute. Would you cover up the year on both of these?

## 0:35–1:09 · Read just one digit

**Screen shot · Office display**

Load [date-october-first-desk.png](../../../assets/illustrations/office-video/date-october-first-desk.png) as @image1.

![Without the zero, text order puts October first.](../../../assets/illustrations/office-video/date-october-first-desk.png)

*Show @image1 on the office monitor. Cover the year and everything after the first month digit.*

*Sara (@image5) covers the common beginning. Sammy (@image2) points to the first uncovered digit.*

**Sara.** I can see a one and a four.

**Sammy.** If I only let you see one figure on each line, which one would you put first?

**Sara.** The one. But if you’d let me finish reading it, you’d see it’s ten.

**Sammy.** That’s the trouble. We asked the computer to compare the writing. It’s found a difference already.

## 1:09–1:41 · Put back the zero

**Screen shot · Full-screen insert**

Load [date-october-first-result.png](../../../assets/illustrations/office-video/date-october-first-result.png) as @image1.

![The first month digit is at position 5.](../../../assets/illustrations/office-video/date-october-first-result.png)

*Cut to @image1 full screen. Stop on the highlighted zero.*

*Sara (@image5) adds a zero in front of the four and covers the dates again.*

**Sara.** Now I can see a one and a zero. All right, April wins. Does it matter which way round I write the year and month?

**Sammy.** Suppose I gave you last December and this January. Which would you check first?

**Sara.** The year. Otherwise I’d put this January before last December.

## 1:41–2:09 · Leave the stapler

*Sammy (@image2) passes Sara (@image5) one more slip.*

**Sammy.** I’ve got another one for February. Could you file that one as well?

**Sara.** The thirty first of February? You can have that one back. Your nice neat writing’s no good to me if the day doesn’t exist.

**Sammy.** Fair enough. Let’s open the diary before we go any further.

[Work through the example](../../../start/computer-to-c/photo-dates/04-october-first.md) · [Previous episode](403-date-width.md) · [Next episode](405-last-day.md) · [Opening series](index.md)

-->
