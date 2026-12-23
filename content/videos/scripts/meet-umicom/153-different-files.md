<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/153-different-files.md

PURPOSE:
Show how to compare CSV records by position with by-position.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the rows move and still describe the same values?

**Episode 153** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Match each pair

*Sara and Sammy look at `by-position.c` on the office monitor.*

**Sara** “Sammy, I put these two files side by side. The first lines after the heading are different. How can the program tell me the records are the same?”

**Sammy** “Look at the first line in the file on the left. What position have you got? Now find that position anywhere in the file on the right.”

## 0:25–1:15 · Compare the values by key

*Show [Compare the values by key](../../../assets/illustrations/c-workshop/score-series/record-37-trace.svg) on @image1. Draw a line between equal positions in different rows.*

**Sara** “Position one. It’s moved down to the second row, but it’s still 72. Position two’s moved down as well. And there’s 33 right at the top.”

**Sammy** “That’s what our program is doing. Each time it reads a position on the left, it asks where that position is on the right. Then it compares the two scores. What lets us do that safely?”

**Sara** “We already checked that each position appears once in each file. Otherwise I might find two possible answers for the same position.”

## 1:15–2:20 · Change only the second input

*Show [Change only the second input](../../../assets/illustrations/c-workshop/score-series/record-37-result.svg) on @image1. Compare the result after replacing the second file.*

**Sammy** “Exactly. Now let’s leave the first file alone and change just the second filename. I want to compare it with the file where we’ve got two scores of 72.”

**Sara** “This time position three gives me 72 instead of 33. So even though the positions are in the same order, I expect a difference.”

**Sammy** “Let’s check. There it is. Next I’d like you to keep these files open. We’re going to ask a different question about the order.”

[Follow the written steps](../../../start/computer-to-c/records/37-csv-content.md) · [Previous episode](152-file-or-row.md) · [Next episode](154-cover-moved.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can two different files describe the same photographs?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can two different files describe the same photographs?

**Episode 153** · Target 2:28 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Match a plain picture sheet against a CSV file by number and exact title.

## 0:00–0:27 · A very quick comparison

*@image4 puts two printouts on the desk in front of @image2.*

**Adam.** Sammy, I can tell you these files are different without even opening the program.

**Sammy.** Go on then.

**Adam.** Three lines on that side, four on this side. And just look at all those quotation marks.

**Sammy.** You’re absolutely right about the files. What I wanted to know was whether we’d changed any of the photographs or titles.

## 0:27–1:12 · Read the sign

**Screen shot · Office display**

Load [content-files.png](../../../assets/illustrations/office-video/content-files.png) as @image1.

![The plain sheet and CSV file describe the same three photographs.](../../../assets/illustrations/office-video/content-files.png)

*Display @image1. @image2 points to picture twelve on both sides.*

**Sammy.** Let’s do the last one together. Tell me what it says on the left.

**Adam.** Twelve, Door A. There’s a quotation mark on either side of the A.

**Sammy.** Now take the same number on the right. Which marks do we leave out when we read the title?

**Adam.** The outside ones. And I keep one from each pair. Oh, that gives me exactly the same title.

**Sammy.** So before we start comparing anything we’ll let each reader do the job it was written for.

## 1:12–1:57 · Compare the pictures

**Screen shot · Full-screen insert**

Load [content-match.png](../../../assets/illustrations/office-video/content-match.png) as @image1.

![Three matched IDs have identical titles.](../../../assets/illustrations/office-video/content-match.png)

*Replace @image1 with the table of decoded fields. @image4 points to the comma.*

**Adam.** Now I can read them straight across. Five matches. Eight’s got the comma on both sides. Twelve’s right as well.

**Sammy.** I’ll ask you one more question. Suppose I’d slipped another photograph into the second file. Would you still have found all three of those?

**Adam.** Yes. I’d have missed the extra one.

**Sammy.** So what shall we check first?

**Adam.** Count the pictures in each list. Leave the headings out.

**Sammy.** Good. And we’ve already checked each list for repeated numbers, so each match belongs to one picture.

## 1:57–2:28 · Does it matter where they are?

*@image2 slides the last print to the front of the pile.*

**Sammy.** Now I’ll move this last photograph to the front. Would your check still say they matched?

**Adam.** Yes. We’re looking for the number anywhere on the list.

**Sammy.** And if you were the person putting the cover together?

**Adam.** Ah. You’ve just changed the picture on the front.

**Sammy.** That’s our next check.

[Work through the example](../../../start/computer-to-c/records/37-csv-content.md) · [Previous episode](152-file-or-row.md) · [Next episode](154-cover-moved.md) · [Opening series](index.md)

-->
