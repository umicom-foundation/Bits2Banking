<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/160-capital-door.md

PURPOSE:
Show how to compare a column name without changing the file with column-name.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should Score and score find the same column?

**Episode 160** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Compare one letter at a time

*Islam and Sammy look at `column-name.c` on the office monitor.*

**Islam** “Sammy, if I’m looking for the column called score, do I really have to remember whether I used a capital S?”

**Sammy** “For the search we can give you a choice. Let’s keep the heading in the file exactly as it is. I’ll put two comparisons next to each other on the screen.”

## 0:25–1:15 · Compare letters and length

*Show [Compare letters and length](../../../assets/illustrations/c-workshop/score-series/record-44-trace.svg) on @image1. Cover the final letter until the common prefix has been read.*

**Islam** “The first one says zero for Score with a capital S. The second says one. What did you do differently?”

**Sammy** “In the first I checked the spelling exactly. In the second I compared the lowercase form of each letter. Look at the first two letters together. Do I need to change the saved name to do that?”

**Islam** “No. You’re only changing what you compare. But I can see you’re checking something again after the loop. Haven’t we compared all the letters by then?”

## 1:15–2:20 · Compare two rules

*Show [Compare two rules](../../../assets/illustrations/c-workshop/score-series/record-44-result.svg) on @image1. Compare the two answers for Score and then for scores.*

**Sammy** “Let’s try the last word. I’ve added an s at the end. How many letters agree before we get to that s?”

**Islam** “All five. But the shorter word’s finished and I’ve still got another letter. If we stopped after the five we’d have the wrong answer.”

**Sammy** “Exactly. We want both names to finish together. Try it once more with a space after the last letter. That space is still there even after we’ve dealt with the capitals.”

[Follow the written steps](../../../start/computer-to-c/records/44-case-search.md) · [Previous episode](159-title-fragment.md) · [Next episode](161-search-the-file.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does a capital D make a difference?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a capital D make a difference?

**Episode 160** · Target 2:28 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare plain ASCII letters without changing the displayed caption.

## 0:00–0:28 · Keep the capital letter

*@image5 brings the Door A sign over to @image2.*

**Sara.** Now, Sammy, before you make that change, promise me you’re going to leave the capital D on this sign.

**Sammy.** I promise. Which two pictures did you want me to find?

**Sara.** East door and Door A. I don’t want to have to search twice just because one of them starts with a capital letter.

## 0:28–1:13 · Find both photographs

**Screen shot · Office display**

Load [search-case.png](../../../assets/illustrations/office-video/search-case.png) as @image1.

![The search finds both door and Door.](../../../assets/illustrations/office-video/search-case.png)

*Bring up @image1. @image2 points to the letters in both titles.*

**Sammy.** Take a look at the two titles on the right. Have I changed either one?

**Sara.** No. The comma’s still there and so’s my capital D.

**Sammy.** Good. Let me show you how I compared them. When I come to a letter in the title, I ask what it would look like as a small letter. I do the same with the letter you’ve asked me to find.

**Sara.** So I could type the whole thing in capitals and you’d still find both?

**Sammy.** Exactly. Try it.

## 1:13–1:58 · Compare one pair at a time

**Screen shot · Full-screen insert**

Load [search-walk.png](../../../assets/illustrations/office-video/search-walk.png) as @image1.

![A capital D compares as a small d while the original stays unchanged.](../../../assets/illustrations/office-video/search-walk.png)

*Replace @image1 with the four pairs. @image5 covers the left column.*

**Sammy.** Read me the middle column.

**Sara.** Small d, o, o, r. It matches the one beside it all the way down.

**Sammy.** Right. Now uncover the first column.

**Sara.** There’s my capital D again.

**Sammy.** We only used the lower-case value for the comparison. We never wrote it back to your caption. And when the first letter doesn’t match, we can move one place along the title and try again.

**Sara.** That’s how you get past East and the comma in the first one.

## 1:58–2:28 · One letter too many

*@image2 types doors and waits for @image5.*

**Sammy.** Now what do you expect if I put an s on the end?

**Sara.** Doors. Neither one’s got an s after the r. We’ll get nothing.

**Sammy.** Exactly. We still need all the letters together and in the right order.

**Sara.** Good. Let’s try the whole list instead of these three titles in the program.

[Work through the example](../../../start/computer-to-c/records/44-case-search.md) · [Previous episode](159-title-fragment.md) · [Next episode](161-search-the-file.md) · [Opening series](index.md)

-->
