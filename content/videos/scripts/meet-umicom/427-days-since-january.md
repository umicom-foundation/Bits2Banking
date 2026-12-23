<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/427-days-since-january.md

PURPOSE:
Demonstrate the lesson with trace-ordinal.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do we know 19 April is day 110?

**Episode 427** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Add only complete months

*Sara and Sammy look at `trace-ordinal.c` on the office monitor.*

**Sara** “We've been reading 110 from the file. I'd like to check that number without looking at the answer. Where do I start?”

**Sammy** “Write 19 April 2024 on paper. List the months that finished before April began. Put the length of each month beside its name. How many of those months include the extra leap day?”

## 0:25–1:15 · Add the completed months

*Show [Add the completed months](../../../assets/illustrations/c-workshop/score-series/calendar-27-trace.svg) on @image1. Stop at March before bringing in the day of April.*

**Sara** “January has thirty-one days, February has twenty-nine this year and March has thirty-one. I get ninety-one days before April.”

**Sammy** “ordinal starts with the day of the current month. The loop adds the lengths of the earlier months. We add a month only if it comes before April. The main program prints a separate running total so you can follow the arithmetic.”

**Sara** “Why does the function begin with nineteen when the display begins with January? Are they using different calculations?”

## 1:15–2:20 · Trace the running total

*Show [Trace the running total](../../../assets/illustrations/c-workshop/score-series/calendar-27-result.svg) on @image1. Show how the last nineteen days change 91 to 110.*

**Sammy** “Write the same four numbers in both orders. In the function we already have nineteen before we add the months. On the screen we count the months first. What's the final sum?”

**Sara** “Both give a hundred and ten. We only used nineteen days of April, so we haven't counted the rest of the month.”

**Sammy** “Use 4 July 2024 instead. Check that the last complete month is June. Its running total should be 182. Add four to get day 186. If the answer is one lower, look at the February entry.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/27-days-since-january.md) · [Previous episode](426-count-midnights.md) · [Next episode](428-across-new-year.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What comes after the last day of March?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What comes after the last day of March?

**Episode 427** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Add the lengths of the finished months before adding the day of the current month.

## 0:00–0:34 · A long strip of paper

*Sara (@image5) has taped three calendar pages together across Sammy (@image2)’s desk. Sammy (@image2) lifts his keyboard out of the way.*

**Sammy.** Am I going to get any work done here today?

**Sara.** Yes. You’re going to help me count. I want a number for the fourth of March that I can compare with the third of April.

**Sammy.** I like the idea. Do we have to count every single square?

**Sara.** No. We’ve already got the totals at the end of each month.

## 0:34–1:05 · Finish February

**Screen shot · Office display**

Load [date-days-since-january-desk.png](../../../assets/illustrations/office-video/date-days-since-january-desk.png) as @image1.

![Only the second picture needs all of March.](../../../assets/illustrations/office-video/date-days-since-january-desk.png)

*Show @image1 on the office monitor. Cover April until the March total is clear.*

*Sara (@image5) runs her pencil along January and February, then stops on the fourth day of March.*

**Sara.** Thirty one and twenty nine. That gets me to sixty at the end of February.

**Sammy.** Don’t forget which year you’re looking at.

**Sara.** Twenty twenty four. I’ve checked. Now four more and I’m on sixty four.

**Sammy.** Have you counted all of March?

**Sara.** No. I only went as far as the fourth.

## 1:05–1:37 · Find the second picture

**Screen shot · Full-screen insert**

Load [date-days-since-january-result.png](../../../assets/illustrations/office-video/date-days-since-january-result.png) as @image1.

![Number 1 belongs to 1 January in both calculations.](../../../assets/illustrations/office-video/date-days-since-january-result.png)

*Cut to @image1 full screen. Follow the two numbers to the subtraction.*

*Sammy (@image2) moves the print of the new sign to the April page.*

**Sammy.** What changes when you want the third of April?

**Sara.** I need the whole of March now. Sixty plus thirty one, then another three. Ninety four.

**Sammy.** So how many times has the date changed between the photographs?

**Sara.** Ninety four less sixty four. Thirty. That’s much easier than counting every square.

## 1:37–2:07 · A fresh calendar

*Sammy (@image2) holds up the first page of the next year.*

**Sammy.** And what number have I got here?

**Sara.** One again. Oh. I can see where this is going. Don’t move your keyboard back just yet.

**Sammy.** You want all twelve months on my desk now, don’t you?

**Sara.** Just the last page of December. I want to see what happens when we cross that join.

[Work through the example](../../../start/computer-to-c/photo-dates/27-days-since-january.md) · [Previous episode](426-count-midnights.md) · [Next episode](428-across-new-year.md) · [Opening series](index.md)

-->
