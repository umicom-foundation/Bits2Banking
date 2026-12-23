<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/402-photo-fields.md

PURPOSE:
Demonstrate the lesson with calendar-value.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I pass a complete date to a function?

**Episode 402** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Group the related fields

*Adam and Sammy look at `calendar-value.c` on the office monitor.*

**Adam** “I have three variables for one date. Now I've got another date to show. Do I have to pass six separate numbers to the display function?”

**Sammy** “Read the declaration of struct date from left to right. It lists the year, month and day in that order. Write the values for 4 July 2024 underneath those names. Make a separate row for 27 February 2026.”

## 0:25–1:15 · Place each value under its member

*Show [Place each value under its member](../../../assets/illustrations/c-workshop/score-series/calendar-02-trace.svg) on @image1. Read the declaration before filling the second row.*

**Adam** “I've got two rows of three numbers. I can see the same member names apply to both. How does show know which row to use?”

**Sammy** “The type describes one date. The variables first and second hold separate values of that type. Each call to show receives a copy of one value. Inside the function the dot lets us select a member.”

**Adam** “I noticed the year comes first in the structure and last when we print it. Is that allowed?”

## 1:15–2:20 · Read month before day

*Show [Read month before day](../../../assets/illustrations/c-workshop/score-series/calendar-02-result.svg) on @image1. Read the arguments in show in their printed order.*

**Sammy** “Look at the order of the arguments after the format string. We ask for the month first and the year last. What would happen if we called show with the second date first?”

**Adam** “I'd see February first. I can choose a date and its display order separately.”

**Sammy** “Change the print arguments to d.day, d.month, d.year. The first output becomes 4/7/2024. Check the initial values again. Which part of the program changed the order on the screen?”

[Follow the written steps](../../../start/computer-to-c/photo-dates/02-photo-fields.md) · [Previous episode](401-envelope-date.md) · [Next episode](403-date-width.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we keep the number and the date together?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we keep the number and the date together?

**Episode 402** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a structure to describe one dated picture.

## 0:00–0:25 · Two piles

*Islam (@image3) sets two prints on the desk and hands Sammy (@image2) the two slips with the dates.*

**Islam.** There you are. I’ve checked the other date for you. Fourth of March, just as Adam said.

**Sammy.** For which one?

**Islam.** The one on the left.

**Sammy.** Your left or mine?

**Islam.** Oh dear. Pass me that pen before either of us moves.

## 0:25–1:01 · Write on the back

**Screen shot · Office display**

Load [date-photo-fields-desk.png](../../../assets/illustrations/office-video/date-photo-fields-desk.png) as @image1.

![Both photos have the caption East entry.](../../../assets/illustrations/office-video/date-photo-fields-desk.png)

*Show @image1 on the office monitor. Exchange the two paper cards without separating the figures.*

*Islam (@image3) puts a small number on the back of each print. Sammy (@image2) copies the numbers into two cards.*

**Sammy.** What have we got on the first card now?

**Islam.** Picture eight. The year, the month and the day. I’ve put the other date on number fifty five.

**Sammy.** Good. If I hand you one of these cards, how much of that information goes with it?

**Islam.** All of it. Which is an improvement on the two little slips I walked in with.

## 1:01–1:38 · Read the headings

**Screen shot · Full-screen insert**

Load [date-photo-fields-result.png](../../../assets/illustrations/office-video/date-photo-fields-result.png) as @image1.

![The name after the dot selects one member.](../../../assets/illustrations/office-video/date-photo-fields-result.png)

*Cut to @image1 full screen. Trace outside.month from left to right.*

*Sammy (@image2) points to the names on the left and the figures on the right.*

**Sammy.** In C we can do much the same thing. We call it a structure. The bit after the dot tells me which part of the card I’m reading.

**Islam.** So if I want just the month, I can ask for it by name?

**Sammy.** Yes. Can you read the month on the first one?

**Islam.** Four. On the next one it’s three.

## 1:38–2:11 · Reverse the pile

*Islam (@image3) swaps the cards and hands them back.*

**Islam.** All right. Read them in that order.

**Sammy.** Fifty five, fourth of March. Eight, third of April.

**Islam.** Much better. You can stand on whichever side of the desk you like now.

**Sammy.** There’s still one thing bothering me. How did number fifty five get taken before number eight?

**Islam.** We numbered them as they arrived. You’ll have to read the dates.

[Work through the example](../../../start/computer-to-c/photo-dates/02-photo-fields.md) · [Previous episode](401-envelope-date.md) · [Next episode](403-date-width.md) · [Opening series](index.md)

-->
