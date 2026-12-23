<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/401-envelope-date.md

PURPOSE:
Demonstrate the lesson with calendar-parts.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does 07 mean the month or the day?

**Episode 401** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read the field names

*Islam and Sammy look at `calendar-parts.c` on the office monitor.*

**Islam** “Sammy, I can see a seven and a four. Before I enter this date, how can I tell whether I'm looking at July or April?”

**Sammy** “Begin with 4 July 2024 written out in full. Write the year first, the month next and the day last. Compare your numbers with 2024-07-04. Which part tells you the month?”

## 0:25–1:15 · Read from left to right

*Show [Read from left to right](../../../assets/illustrations/c-workshop/score-series/calendar-01-trace.svg) on @image1. Underline July and then the middle field.*

**Islam** “The middle one. I know July is the seventh month. The four at the end tells me which day of July it is.”

**Sammy** “Each number goes into a separate int variable. The names year, month and day describe what the numbers mean. The three calls to printf show the value beside its field name so you can check the order.”

**Islam** “Why doesn't the program print the zero in front of the seven? I can see one in the written date.”

## 1:15–2:20 · Check the three values

*Show [Check the three values](../../../assets/illustrations/c-workshop/score-series/calendar-01-result.svg) on @image1. Read each number with its printed label.*

**Sammy** “We're printing an ordinary integer. The number seven has the same value either way. When we want a date with two places for the month, we can ask for that in the format.”

**Islam** “So I can check the three values first and decide how to display them afterwards.”

**Sammy** “Use 27 February 2026 for the second run. Change the three initial values, save and compile again. Check for year 2026, month 2 and day 27. Would swapping the last two fields make a valid date?”

[Follow the written steps](../../../start/computer-to-c/photo-dates/01-envelope-date.md) · [Previous episode](400-find-the-sign.md) · [Next episode](402-photo-fields.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Sammy, is that March or April?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sammy, is that March or April?

**Episode 401** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a calendar date so the next reader knows which number is the month.

## 0:00–0:38 · The next morning

*Sammy (@image2) reaches for an envelope. Sara (@image5) and Adam (@image4) are already looking at the writing across the top.*

**Sammy.** Good morning. Did you manage to put the date on there for me?

**Adam.** I did. Fourth of March.

**Sara.** Hang on. You told me the third of April yesterday.

**Adam.** I wrote down exactly what was on the back of the photograph.

**Sammy.** Let me see. You know what? I can see how you’ve both come up with a different day. Who actually took the picture?

**Sara.** Islam did. I’ll ask her.

## 0:38–1:10 · Two appointments

**Screen shot · Office display**

Load [date-envelope-date-desk.png](../../../assets/illustrations/office-video/date-envelope-date-desk.png) as @image1.

![The photographer’s diary confirms 3 April.](../../../assets/illustrations/office-video/date-envelope-date-desk.png)

*Show @image1 on the office monitor. Point to March 4 first. Pause before pointing to April 3.*

*Sammy (@image2) brings up March and April on the monitor. Sara (@image5) reads a reply on her phone.*

**Sammy.** Adam, show me where you’d have put it.

**Adam.** There. March the fourth.

**Sara.** She says it was the third of April. She’s got it in her diary. They fitted the new sign that morning.

**Sammy.** Good thing we asked. Can you imagine booking somebody to come back on the date we’d just read out?

## 1:10–1:44 · Write it once

**Screen shot · Full-screen insert**

Load [date-envelope-date-result.png](../../../assets/illustrations/office-video/date-envelope-date-result.png) as @image1.

![Read the year first. The middle pair gives the month.](../../../assets/illustrations/office-video/date-envelope-date-result.png)

*Cut to @image1 full screen. Hold the written month beside 04.*

*Sammy (@image2) points to the first four figures on the screen.*

**Sammy.** Let’s agree on one way of writing it in our file. Give me the year first.

**Sara.** Two thousand and twenty four.

**Sammy.** Now the month, in two places.

**Adam.** Zero four for April. Then zero three for the day.

**Sammy.** Read the whole thing back to me, starting with the year.

**Adam.** Twenty twenty four, April the third.

## 1:44–2:07 · Before filing

*Sara (@image5) picks up a second print with exactly the same caption.*

**Sara.** What do I put on this one? There’s no date on the back.

**Sammy.** Leave it blank for the moment. We’ll ask the person who took it. I’d rather have an empty space than a beautifully written guess.

[Work through the example](../../../start/computer-to-c/photo-dates/01-envelope-date.md) · [Previous episode](400-find-the-sign.md) · [Next episode](402-photo-fields.md) · [Opening series](index.md)

-->
