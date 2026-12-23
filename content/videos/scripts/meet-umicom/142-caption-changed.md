<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/142-caption-changed.md

PURPOSE:
Show how to compare matching scores with changed-score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did a score change or just move?

**Episode 142** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Match before comparing

*Islam and Sammy look at `changed-score.c` on the office monitor.*

**Islam** “Sammy, I’ve compared the first two lines across the screen and I can see a lot of differences. You said you only changed one score.”

**Sammy** “I did. Let me show you what else I did. Look at the position numbers down the left. Now read them down the right.”

## 0:25–1:15 · Pair records by position

*Show [Pair records by position](../../../assets/illustrations/c-workshop/score-series/record-22-trace.svg) on @image1. Trace position one across the rows, then compare the scores.*

**Islam** “One, two, three on the left. Three, one, two on the right. So if I read straight across, I’m comparing two different entries.”

**Sammy** “Exactly. Start with position one again. Follow it across to the other list. You’ll have to come down a line. What was the old score and what have we got now?”

**Islam** “It was 72. Now it’s 73. But I’ve also got 73 for position two. How do you know which one to look at in the program?”

## 1:15–2:20 · Report the changed value

*Show [Report the changed value](../../../assets/illustrations/c-workshop/score-series/record-22-result.svg) on @image1. Ask why the two other positions did not appear.*

**Sammy** “We give the search the position. It gives us the index where it found that position in the second table. Only then do we look at the score there.”

**Islam** “So the two indices can be different. I was using the same one on both sides. That explains why I had so many changes.”

**Sammy** “Try putting the 72 back. Leave the rows where they are. We should get to the end without printing a single changed score.”

[Follow the written steps](../../../start/computer-to-c/records/22-diff.md) · [Previous episode](141-row-moved.md) · [Next episode](143-missing-and-new.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which title actually changed?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which title actually changed?

**Episode 142** · Target 2:27 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare exact captions only after matching picture identifiers.

## 0:00–0:27 · Same length

*@image3 walks over to @image2 with two printed signs.*

**Islam.** Sammy, I’ve corrected the bay number on the photograph. Why does my program still say the title’s the same?

**Sammy.** Which picture?

**Islam.** Five. It used to say Bay two. It should say Bay three.

**Sammy.** And what did you ask your program to compare?

**Islam.** The number of characters. Oh, I can see it now.

## 0:27–1:11 · Read the last character

**Screen shot · Office display**

Load [compare-title.png](../../../assets/illustrations/office-video/compare-title.png) as @image1.

![Bay 2 and Bay 3 have five bytes each.](../../../assets/illustrations/office-video/compare-title.png)

*Zoom to @image1. @image2 covers the last digit of each caption.*

**Sammy.** Cover the two digits with me. Capital B, small a, small y, space. Everything matches up to there. Now let’s have a look at the last place.

**Islam.** Two on one side, three on the other. Same length, different bay.

**Sammy.** Exactly. Now suppose I keep two separate copies of Bay two in different places in memory. If I ask whether their addresses are the same, what do I learn?

**Islam.** Where you put them. I still haven’t checked the words.

## 1:11–1:57 · Read the comparison result

**Screen shot · Full-screen insert**

Load [compare-diff.png](../../../assets/illustrations/office-video/compare-diff.png) as @image1.

![ID 5 has changed. ID 8 is unchanged. ID 7 has no partner.](../../../assets/illustrations/office-video/compare-diff.png)

*Replace @image1 with the comparison table. @image3 points to picture eight.*

**Sammy.** C gives us a function called strcmp. We pass it the two strings. What would you expect it to give us for East door on both sides?

**Islam.** I’m tempted to say one for yes.

**Sammy.** That’s the bit to remember. This function returns zero when the strings are equal. So for East door we get zero. For the two bay titles we get a value other than zero.

**Islam.** And why have you skipped picture seven?

**Sammy.** We couldn’t find a matching picture. There’s no second title to compare.

## 1:57–2:27 · A single letter

*@image3 changes the first letter in a practice copy beside @image2.*

**Islam.** What if I change the capital E in the second East door to a small e?

**Sammy.** What do you think?

**Islam.** Same length again. But this time the first character’s different. I should get two changes.

**Sammy.** Give it a go. Then put the capital back and see whether you’re left with just the bay correction.

[Work through the example](../../../start/computer-to-c/records/22-diff.md) · [Previous episode](141-row-moved.md) · [Next episode](143-missing-and-new.md) · [Opening series](index.md)

-->
