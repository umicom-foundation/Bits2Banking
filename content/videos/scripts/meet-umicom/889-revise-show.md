<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/889-revise-show.md

PURPOSE:
Demonstrate the C example on screen. Trace the initialisation, comparison and update in a for statement.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why is there no row for index three?

**Episode 889** · Target 2:19 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the initialisation, comparison and update in a for statement.

## 0:00–0:34 · Three statements

*Islam (@image3) highlights the three output statements from scores.c beside Sammy (@image2).*

**Islam.** Sammy, if we had more numbers in the array, would I have to write a separate line for every one?

**Sammy.** Let’s see what’s different about those lines.

**Islam.** The index changes. Zero, one, two.

**Sammy.** Right. We can make that index a variable. Now let me show you how a for loop changes it for us.

## 0:34–1:24 · Read the header

*Show @image1. Follow the three parts, pausing between the two semicolons.*

![The for loop starts at zero, checks the bound, processes an element and advances.](../../../assets/illustrations/c-average/scores-iterate-before.png)

**Sammy.** I’ve called the index i. We set it to zero once. Next, check whether i is less than the number of elements.

**Islam.** It is. So we read the first score.

**Sammy.** Yes. Add it to the total and print the row. At the end of the loop body, the two plus signs increase i by one.

**Islam.** Do we go back and set it to zero?

**Sammy.** No. We go back to the comparison.

## 1:24–1:57 · Read the three rows

*Switch @image1 to the trace. Point to the left column first.*

![The last valid index is two. The final total is 178 and the displayed mean is 59.33.](../../../assets/illustrations/c-average/scores-iterate-after.png)

*Keep the final printed row on screen while advancing to the last comparison.*

**Islam.** I’ve got zero, one and two. The last total is a hundred and seventy-eight.

**Sammy.** Good. The update runs once more. What’s i now?

**Islam.** Three. So why hasn’t it printed another row?

**Sammy.** Read the comparison aloud.

**Islam.** Is three less than three? No.

## 1:57–2:19 · Check the boundary

*Sammy highlights the less-than sign in the editor.*

**Sammy.** The index reaches three. Now watch the comparison. It stops us before we try to read a fourth value.

[Work through the example](../../../start/visitor-revision-c/05-revise-show.md) · [Previous episode](888-revise-limits.md) · [Next episode](890-revise-save.md) · [Series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Four altogether or four more?”


-->
<!-- The worked program replaces a fictional exercise. The previous edition remains in source for comparison.
# Four altogether or four more?

**Episode 889** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Print each old and proposed quantity and check the number of differences before saving.

## 0:00–0:31 · Wait a minute

*Sammy (@image2) puts four blank badges beside two already on the desk. Sara (@image5) stops him.*

**Sara.** Hang on, Sammy. How many are you giving Adam?

**Sammy.** Well, I’ve got the two here and you’ve asked me for four.

**Sara.** Four altogether. If you give him those as well he’s going to walk out with six.

**Sammy.** There you are. One little word and we’ve saved ourselves two badges.

## 0:31–1:11 · Read across

*Show @image1. Islam (@image3) covers the right column, then reveals one line at a time.*

![Order 38 changes from two to four while the other quantities stay the same.](../../../assets/illustrations/visitor-revision/revise-show-start.png)

**Islam.** We could show him both figures before we do any printing.

**Sammy.** Let’s try that. Read seventeen for me.

**Sara.** Two before, two after.

**Sammy.** Twenty-three?

**Sara.** One, still one.

**Sammy.** And now the one on his receipt.

**Sara.** Order thirty-eight. It was two. We’re proposing four altogether.

**Islam.** There’s no room for misunderstanding when you say it like that.

## 1:11–1:46 · One what?

*Switch @image1 to the table. Pause on the last line.*

![Order  Old  New.    17    2    2.    23    1    1.    38    2    4. Changed: 1.](../../../assets/illustrations/visitor-revision/revise-show-result.png)

**Sammy.** It says one at the bottom. Have I lost a badge?

**Sara.** You’re counting the orders you’ve changed. Only one line is different.

**Sammy.** What if we’d changed seventeen by mistake?

**Islam.** It would still say one. We’d have to look at the number on the line.

## 1:46–2:04 · The readback

*Sara gives the two extra blanks back to Sammy.*

**Sara.** So I’ll tell him, “I’ve left the first visit alone. On thirty-eight you’ll have four badges in total.”

**Sammy.** Lovely. Now I’m happy to save it.

[Work through the example](../../../start/visitor-revision-c/05-revise-show.md) · [Previous episode](888-revise-limits.md) · [Next episode](890-revise-save.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy.** That one comparison stops us before we try to read an element that isn’t there. When you write your own loop, work out the first and last indices before you run it.
-->
