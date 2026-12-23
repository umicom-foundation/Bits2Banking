<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/406-leap-day.md

PURPOSE:
Demonstrate the lesson with calendar-february.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did 2000 have a leap day but 1900 didn't?

**Episode 406** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the century rule

*Sara and Sammy look at `calendar-february.c` on the office monitor.*

**Sara** “I divided both years by four and neither left a remainder. Why isn't that enough to tell me how many days February had?”

**Sammy** “Start with the years 1900 and 2000. Check divisibility by four hundred first. If that test fails, check one hundred. For a year that isn't a multiple of one hundred, check four.”

## 0:25–1:15 · Follow the tests in order

*Show [Follow the tests in order](../../../assets/illustrations/c-workshop/score-series/calendar-06-trace.svg) on @image1. Contrast the first two years before considering the others.*

**Sara** “Two thousand divides by four hundred. Nineteen hundred doesn't, but it does divide by a hundred. That's the difference I missed.”

**Sammy** “The remainder operator % gives zero for an exact division. The function is_leap returns one for a leap year and zero otherwise. The month table adds that extra day only when the month is February.”

**Sara** “What if I put the check for a hundred before the one for four hundred and immediately returned zero?”

## 1:15–2:20 · Check February in four years

*Show [Check February in four years](../../../assets/illustrations/c-workshop/score-series/calendar-06-result.svg) on @image1. Point from each century to its February length.*

**Sammy** “Try tracing two thousand. It passes the hundred test as well. If we returned there, would we ever reach the exception that gives it a leap day?”

**Sara** “No. The first return would settle the answer too early. I'll check the more specific case first.”

**Sammy** “Look at the results for 2024 and 2025. Now change the month argument from two to April's number, four. All four replies should be thirty days. Check the month condition if April gains a day.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/06-leap-day.md) · [Previous episode](405-last-day.md) · [Next episode](407-ten-characters.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why was there a 29 February in that diary?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why was there a 29 February in that diary?

**Episode 406** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Apply the Gregorian calendar rules, including the two century cases.

## 0:00–0:31 · Check the receipt

*Islam (@image3) brings the receipt to Sammy (@image2)’s desk. Adam (@image4) has found an old office calendar.*

**Adam.** I think I can do this one. Every four years we get another day in February.

**Islam.** That works for my receipt. Twenty ninth of February, twenty twenty four.

**Sammy.** It does. How about the year nineteen hundred?

**Adam.** Four goes into nineteen hundred. So yes?

**Sammy.** You’d think so. Let’s put it alongside the year two thousand.

## 0:31–1:09 · The hundred year question

**Screen shot · Office display**

Load [date-leap-day-desk.png](../../../assets/illustrations/office-video/date-leap-day-desk.png) as @image1.

![Compare the last numbered box on the two pages.](../../../assets/illustrations/office-video/date-leap-day-desk.png)

*Show @image1 on the office monitor. Pause on 29 February before asking about centuries.*

*Sammy (@image2) writes the two years one above the other.*

**Sammy.** Both of these end in two zeros. For those years I need to know something else. Can I divide the year by four hundred without anything left over?

**Adam.** Two thousand is five lots of four hundred. Nineteen hundred would leave me three hundred over.

**Sammy.** Exactly. Two thousand had the extra day. Nineteen hundred didn’t.

**Islam.** So which question do you ask the computer first?

## 1:09–1:43 · Follow the first answer

**Screen shot · Full-screen insert**

Load [date-leap-day-result.png](../../../assets/illustrations/office-video/date-leap-day-result.png) as @image1.

![A year divisible by 400 gets the extra day.](../../../assets/illustrations/office-video/date-leap-day-result.png)

*Cut to @image1 full screen. Follow 2000 through the first question.*

*Sammy (@image2) points to the top line of the function.*

**Sammy.** I’ll try four hundred first. If that works, I’m finished. Otherwise, if it divides by a hundred exactly, there’s no extra day.

**Adam.** And if neither works I can use my four year rule?

**Sammy.** Yes. Try that with the date on the receipt.

**Adam.** Four goes into twenty twenty four exactly. There’s your extra day.

## 1:43–2:12 · A date worth keeping

*Islam (@image3) puts the receipt back in its sleeve.*

**Islam.** Good. I was beginning to think I’d have to explain where I was on a day that never happened.

**Sammy.** Keep the receipt. Let’s see if we can get the computer to read the date exactly as you’ve written it.

**Islam.** I’ll type it for you. Let me see what it says.

[Work through the example](../../../start/computer-to-c/photo-dates/06-leap-day.md) · [Previous episode](405-last-day.md) · [Next episode](407-ten-characters.md) · [Opening series](index.md)

-->
