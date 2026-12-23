<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/425-compare-prints.md

PURPOSE:
Demonstrate the lesson with compare-ordinal-years.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can day 58 come after day 186?

**Episode 425** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Restore the year

*Adam and Sammy look at `compare-ordinal-years.c` on the office monitor.*

**Adam** “I put the day numbers in order and got the wrong answer. February is day fifty-eight and July is day one hundred and eighty-six. What did I miss?”

**Sammy** “Write 186 under 2024 and 58 under 2026. Mark the beginning of each year. Does the count keep going from the last day of one year into the first day of the next?”

## 0:25–1:15 · Keep the year beside the ordinal

*Show [Keep the year beside the ordinal](../../../assets/illustrations/c-workshop/score-series/calendar-25-trace.svg) on @image1. Point to the years before comparing the numbers.*

**Adam** “It starts again. So I'm comparing how far we are into two different years. Fifty-eight just means we're nearer the start of that year.”

**Sammy** “An ordinal starts again at one each January. We can compare two ordinals directly when their years agree. Across different years, compare the years first or use the complete date as we did with day_order.”

**Adam** “Why does the program give me a one on both lines? I thought one of those statements had to be false.”

## 1:15–2:20 · Check two different statements

*Show [Check two different statements](../../../assets/illustrations/c-workshop/score-series/calendar-25-result.svg) on @image1. Read each sentence before its truth value.*

**Sammy** “Read the subject of each comparison. The first is about the number within the year. The second is about the date on the calendar. Which year came earlier?”

**Adam** “The date from 2024 came earlier, even though its position within its own year is the larger number.”

**Sammy** “Compare the two dates in the other direction. Reverse both comparisons by swapping their operands. Both statements should now print zero. Explain why the two original comparisons could both be true.”

[Follow the written steps](../../../start/computer-to-c/photo-dates/25-compare-prints.md) · [Previous episode](424-visit-viewer.md) · [Next episode](426-count-midnights.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we see the two entrances side by side?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we see the two entrances side by side?

**Episode 425** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use two separate results when comparing photographs from one guide.

## 0:00–0:37 · A request from the photographer

*Islam (@image3) holds two prints against the office window. Sammy (@image2) clears a space on the desk.*

**Islam.** She wants the entrance before and after they changed the sign. Could you give me both page numbers at once?

**Sammy.** I thought I gave you those yesterday.

**Islam.** You did. You gave me the first one, I turned round for a pencil and you’d put the second one in its place.

**Sammy.** That sounds like something I’d do. Here, let’s give each one a space of its own.

## 0:37–1:10 · A card for each print

**Screen shot · Office display**

Load [date-compare-prints-desk.png](../../../assets/illustrations/office-video/date-compare-prints-desk.png) as @image1.

![The second lookup has its own place to write.](../../../assets/illustrations/office-video/date-compare-prints-desk.png)

*Show @image1 on the office monitor. Leave both cards visible before moving either one.*

*Sammy (@image2) writes the date and page for number eight. Islam (@image3) does the same for fifty five.*

**Islam.** This one’s on page seven. It’s got the March date. So I want it on the left.

**Sammy.** I’ve got April on page one. Couldn’t I just change the dates round on my screen?

**Islam.** Then you’d be telling the photographer that page one showed the old sign. You’ve got to move the whole thing.

## 1:10–1:43 · An extra hand

**Screen shot · Full-screen insert**

Load [date-compare-prints-result.png](../../../assets/illustrations/office-video/date-compare-prints-result.png) as @image1.

![Swap the whole card to keep the page with the correct picture.](../../../assets/illustrations/office-video/date-compare-prints-result.png)

*Cut to @image1 full screen. Move the paper prints under their dates.*

*Sammy (@image2) lifts the left card and offers it to Islam (@image3).*

**Sammy.** Hold that for me a second.

**Islam.** I thought you said two spaces.

**Sammy.** I did. But if I slide this one on top of yours, I can’t see what was underneath it. That’s where you come in.

**Islam.** I’m temporary storage now, am I?

**Sammy.** Only until you put the card down on the right.

## 1:43–2:08 · The finished pair

*Islam (@image3) places the two prints under the matching dates.*

**Islam.** That looks better. Now she’s going to ask how long it took them to change the sign.

**Sammy.** We can tell her how far apart the photographs were taken. We’ll have to ask the fitters about the rest.

**Islam.** I’ll call them after lunch.

[Work through the example](../../../start/computer-to-c/photo-dates/25-compare-prints.md) · [Previous episode](424-visit-viewer.md) · [Next episode](426-count-midnights.md) · [Opening series](index.md)

-->
