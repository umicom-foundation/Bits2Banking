<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/178-plan.md

PURPOSE:
Show how to read a list of changes into a separate table with read-changes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should we keep the first row if the second one is wrong?

**Episode 178** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the second row

*Sara and Sammy look at `read-changes.c` on the office monitor.*

**Sara** “Sammy, I've got two lines of changes here. The first one's fine. Why am I getting zero accepted rows when you can see the first one is correct?”

**Sammy** “Let's start with the other file beside it. Read the number before the colon on each line. Which positions are we asking the program to look at?”

## 0:25–1:15 · Check the two inputs

*Show [Check the two inputs](../../../assets/illustrations/c-workshop/score-series/edit-14-trace.svg) on @image1. Underline the first digit of each row in both files.*

**Sara** “One and three. In the file that didn't work, I've got three on the first line and three again on the second. But the scores are different.”

**Sammy** “That's the difficulty. For position three, should we use the first score or the second? We agreed we'd accept one request per position. The program can't make that choice for us.”

**Sara** “I understand why it's refusing the second one. I'm still wondering what happened to the first one. It had already read it.”

## 1:15–2:20 · Read both requests

*Show [Read both requests](../../../assets/illustrations/c-workshop/score-series/edit-14-result.svg) on @image1. Change only the filename and compare the two counts.*

**Sammy** “It had. Follow the first entry into the temporary table. Now look right down at the bottom of the function. That's where we pass the finished table back. Did we get that far?”

**Sara** “No, we came out when we found the problem. So the count I'm looking at belongs to the table I started with.”

**Sammy** “That's it. Let's run both files with the same program. Two accepted rows for the first file. None for the second. Check the return value as well.”

[Follow the written steps](../../../start/computer-to-c/editing/14-plan.md) · [Previous episode](177-desk.md) · [Next episode](179-staging.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why has the photographer sent a second list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why has the photographer sent a second list?

**Episode 178** · Target 2:35 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Match proposed titles to the existing catalogue by number.

## 0:00–0:36 · A very short list

*Sara (@image5) walks up to Sammy (@image2) carrying a printout with just two lines on it.*

**Sara.** Sammy, I think the photographer’s missed a picture.

**Sammy.** Which one?

**Sara.** The east entrance. There are three pictures in the exhibition and she’s only sent two.

**Sammy.** Let’s read what she wrote at the top of the message.

**Sara.** Here are the corrections. Oh. That’s a list of changes.

**Sammy.** Exactly. If we treated that as the new catalogue, what would happen?

**Sara.** We’d lose the east entrance altogether.

## 0:36–1:34 · Find the partner

**Screen shot · Office display**

Load [caption-plan-desk.png](../../../assets/illustrations/office-video/caption-plan-desk.png) as @image1.

![The first note refers to the last picture in the catalogue.](../../../assets/illustrations/office-video/caption-plan-desk.png)

*Show @image1 on the office monitor. Draw a line from the first correction to the final picture.*

*Sammy (@image2) lays the list across the bottom of the original proof.*

**Sammy.** Read me the first change.

**Sara.** Twelve. West door.

**Sammy.** What’s the first picture on the original?

**Sara.** Five. That’s the loading bay. They’re in completely different orders.

**Sammy.** Does that matter?

**Sara.** No, we’ll look for twelve wherever it is.

**Sammy.** Good. And what name’s there at the moment?

**Sara.** Door A. That’s the pair I want to see together before I agree to the change.

**Sammy.** Adam wanted to join the two files by the words on the labels. Would that work?

**Sara.** But the words are the very thing I’m changing. I might never find West door on the original.

**Sammy.** Precisely. The number gives you something you can still find.

## 1:34–2:15 · Leave eight alone

**Screen shot · Full-screen insert**

Load [caption-plan-result.png](../../../assets/illustrations/office-video/caption-plan-result.png) as @image1.

![Only 12 and 5 have requests. Picture 8 remains in the catalogue.](../../../assets/illustrations/office-video/caption-plan-result.png)

*Cut to @image1 full screen. Ask Sara to find the third photograph in the right pane.*

*Sara (@image5) points at the gap between the two requested numbers.*

**Sammy.** We’ve dealt with twelve and five. What instruction have we got for number eight?

**Sara.** None. Keep it as it is.

**Sammy.** Exactly. Now what if the photographer sends you two different names for twelve?

**Sara.** I’d ask which one she meant.

**Sammy.** Right. Our reader spots that repeated number before we get to this stage. Otherwise, depending on which line you read last, you could end up with either name.

## 2:15–2:35 · A second question

*Sara (@image5) turns the page over.*

**Sara.** Suppose the first one’s fine and I can’t find the second photograph anywhere?

**Sammy.** That’s worth trying. Let’s see if we can stop the first change going through on its own.

[Work through the example](../../../start/computer-to-c/editing/14-plan.md) · [Previous episode](177-desk.md) · [Next episode](179-staging.md) · [Opening series](index.md)

-->
