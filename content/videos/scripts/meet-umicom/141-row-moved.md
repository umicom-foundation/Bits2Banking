<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/141-row-moved.md

PURPOSE:
Show how to find a score after the rows move with original-position.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the first row still position one?

**Episode 141** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Read the two kinds of position

*Sara and Sammy look at `original-position.c` on the office monitor.*

**Sara** “Sammy, I asked for the first score. I’m getting 33. Wasn’t the first one 72?”

**Sammy** “It was. Let me put the two lists side by side. I’ve sorted the one on the right so the lowest score comes first. Which number did we keep with 33 when we moved it?”

## 0:25–1:15 · Find position one

*Show [Find position one](../../../assets/illustrations/c-workshop/score-series/record-21-trace.svg) on @image1. Point to the middle position before reading its score.*

**Sara** “Three. That’s where it was before we sorted anything. So if I ask you for the first row now you’ll give me 33. What do I ask for if I want the original score?”

**Sammy** “Ask me for position one. Run your finger along the middle line on the screen. Stop when you reach the one. Which array index is directly above your finger?”

**Sara** “Index one. That happens to be the same number. If I’d asked for position three instead I’d have stopped at index zero.”

## 1:15–2:20 · Read the matching element

*Show [Read the matching element](../../../assets/illustrations/c-workshop/score-series/record-21-result.svg) on @image1. Read the two answers and identify the question each answers.*

**Sammy** “Good. Let’s try that. Look at the check after the search. If the result is zero, do we carry on or stop?”

**Sara** “We carry on. It’s only a negative result that means we couldn’t find it. So I should see 33 again.”

**Sammy** “Exactly. You’ve just used two different questions to get the same answer. Change the order again and see which question still takes you back to the original 33.”

[Follow the written steps](../../../start/computer-to-c/records/21-find.md) · [Previous episode](140-test-the-reader.md) · [Next episode](142-caption-changed.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the picture change or did it move?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the picture change or did it move?

**Episode 141** · Target 2:25 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Match records across two sheets by picture ID instead of position.

## 0:00–0:27 · Did you take my picture out?

*@image5 arrives at the desk with a marked proof. @image2 pulls up the revised list.*

**Sara.** Hey Sammy, why did you take my picture of the east door out of the exhibition?

**Sammy.** I didn’t. I thought that was one of your best photographs.

**Sara.** It was the third one on the list yesterday. Now I’ve got South gate there.

**Sammy.** All right. Put yesterday’s list beside the new one for me.

## 0:27–1:12 · Compare the third rows

**Screen shot · Office display**

Load [compare-index.png](../../../assets/illustrations/office-video/compare-index.png) as @image1.

![Row three once held ID 8 and now holds ID 12.](../../../assets/illustrations/office-video/compare-index.png)

*Display @image1. @image5 points to the two highlighted rows.*

**Sammy.** If I asked the computer to look at the third line of each file, what would it tell me?

**Sara.** Eight on the left, twelve on the right.

**Sammy.** Would that be enough to say picture eight had gone?

**Sara.** Wait a minute. Let me look at the rest of the list.

**Sammy.** Before you do, which part are you going to look for? I could have corrected the title while I was moving things around.

**Sara.** The number. You said the picture keeps its number.

## 1:12–1:55 · Follow the ID

**Screen shot · Full-screen insert**

Load [compare-id.png](../../../assets/illustrations/office-video/compare-id.png) as @image1.

![Matching by ID connects row three on the left to row one on the right.](../../../assets/illustrations/office-video/compare-id.png)

*Switch @image1 to the matched rows. @image2 moves the pointer up the right list.*

**Sammy.** Start at the top of the new sheet. What’s the first number?

**Sara.** Eight! You’ve moved it right to the front.

**Sammy.** And now we’ve found the same picture we can read the titles. Any changes?

**Sara.** East door on both sides. You could have told me you’d put it first.

**Sammy.** I wanted you to find it. In the program we give the search function the new sheet and the number eight. It gives us the address of the picture it found.

## 1:55–2:25 · Try seven

*@image5 points to the second line of the original list.*

**Sara.** How about seven? I can’t find it anywhere on the new list.

**Sammy.** Then we’ll get a null pointer back. We need to check for that before we try to read a title.

**Sara.** Right. A different position doesn’t mean a picture’s gone.

**Sammy.** Exactly. Now have a closer look at picture five for me.

[Work through the example](../../../start/computer-to-c/records/21-find.md) · [Previous episode](140-test-the-reader.md) · [Next episode](142-caption-changed.md) · [Opening series](index.md)

-->
