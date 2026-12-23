<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/314-read-the-list.md

PURPOSE:
Show how to list the entries you have filled with list-statements.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If there are four places, why do I see three lines?

**Episode 314** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the occupied entries

*Adam and Sammy look at `list-statements.c` on the office monitor.*

**Adam** “Sammy, I've added the line that prints the answer as well. Am I going to need another printf every time I want to show another name?”

**Sammy** “Let's see if one will do. I've put your three entries in an array. Read across the first row. What two things do you want me to print?”

## 0:25–1:15 · Trace the loop

*Show [Trace the loop](../../../assets/illustrations/c-workshop/score-series/named-02-trace.svg) on @image1. Follow the first three indexes. Stop before the unused place.*

**Adam** “The name sum and the number nine. And on the next row I want the name average and the number ten. So it's really the same instruction each time.”

**Sammy** “Exactly. Look at what's inside the square brackets. The loop changes that index for us. Start at zero and follow it down until you've read everything you put in.”

**Adam** “Zero, one, two. There's a space for a fourth entry. I thought the loop was going to print something for that one as well.”

## 1:15–2:20 · Read the three occupied entries

*Show [Read the three occupied entries](../../../assets/illustrations/c-workshop/score-series/named-02-result.svg) on @image1. Compare the last printed index with the number of printed rows.*

**Sammy** “Which number are we comparing the index with? We've made room for four, but you told the program you'd used three. Watch what happens as the index reaches three.”

**Adam** “The comparison fails. So the last number on the left of the screen is two. On the right it's eleven, the line that prints the result.”

**Sammy** “Try changing the count to two. Before running it, cover the last row on the screen. See whether what you've left showing agrees with the new result.”

[Follow the written steps](../../../start/computer-to-c/named-marks/02-read-the-list.md) · [Previous episode](313-two-names.md) · [Next episode](315-match-a-name.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I need a new print statement for every bookmark?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I need a new print statement for every bookmark?

**Episode 314** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use an array of structures and stop at the number of names in use.

## 0:00–0:36 · An extra request

*Islam (@image3) comes over with a third photograph. Sammy (@image2) is still typing.*

**Islam.** Are you going to write another one of those long lines just because I’ve brought you one more photograph?

**Sammy.** I was hoping you wouldn’t notice. What have you brought me?

**Islam.** The ramp at the side entrance. We need a copy for the visitors’ guide. Could you put it on the list?

**Sammy.** Yes. And I think it’s time I saved myself a little typing.

## 0:36–1:11 · Look along the desk

**Screen shot · Office display**

Load [names-read-the-list-desk.png](../../../assets/illustrations/office-video/names-read-the-list-desk.png) as @image1.

![Three cards occupy positions 0, 1 and 2. Position 3 is free.](../../../assets/illustrations/office-video/names-read-the-list-desk.png)

*Show @image1 on the office monitor. Point out the unused place on the right.*

*Sammy (@image2) puts the three cards in a row. Islam (@image3) points at the empty fourth place.*

**Islam.** If you’ve got four spaces, will it print four lines?

**Sammy.** Let me ask you something. If I asked you to read out the names on this desk, what would you say?

**Islam.** Arrival, window, ramp. I wouldn’t say anything for the last one.

**Sammy.** Exactly. We need to know how many cards we’ve put down. At the moment that’s three.

## 1:11–1:49 · Move one place

**Screen shot · Full-screen insert**

Load [names-read-the-list-result.png](../../../assets/illustrations/office-video/names-read-the-list-result.png) as @image1.

![The display starts at 1. The array starts at 0.](../../../assets/illustrations/office-video/names-read-the-list-result.png)

*Cut to @image1 full screen. Match each expression with its value.*

*Islam (@image3) follows the small position numbers below the cards.*

**Islam.** Zero for arrival, one for window, two for ramp. You’ve printed one, two and three on my copy though.

**Sammy.** You’d be surprised how many people look at me when I ask them for photograph number zero. I add one when I print the list.

**Islam.** Does that change which photograph you pick up?

**Sammy.** No. Watch my finger. It’s still pointing at the ramp.

## 1:49–2:15 · One spare place

*Islam (@image3) slides another card across the desk.*

**Islam.** I’ve got the east entrance here as well. What have I saved you writing?

**Sammy.** Another print statement. I’ll just add the details and update the count.

**Islam.** I’ll check it by covering the fourth card. With three names showing I should only get three lines.

[Work through the example](../../../start/computer-to-c/named-marks/02-read-the-list.md) · [Previous episode](313-two-names.md) · [Next episode](315-match-a-name.md) · [Opening series](index.md)

-->
