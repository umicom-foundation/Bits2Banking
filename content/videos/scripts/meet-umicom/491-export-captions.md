<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/491-export-captions.md

PURPOSE:
Demonstrate the lesson with export-outline.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we save a new order without accepting a change of wording?

**Episode 491** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Decide what may change

*Sara and Sammy look at `export-outline.c` on the office monitor.*

**Sara** “The two files contain the same four lessons. I want to keep the second order exactly as it is. How can I be sure I haven't changed a title as well?”

**Sammy** “Open loop-order.txt and compare each number with the built-in outline. Check the title belonging to that number, regardless of its position. Choose an unused filename for the new copy.”

## 0:25–1:15 · Check content before writing

*Show [Check content before writing](../../../assets/illustrations/c-workshop/score-series/outline-compare-07-trace.svg) on @image1. Compare the same number in different positions.*

**Sara** “The first two positions are different, but the titles still belong to the same numbers. I'd expect the new file to start with forty-two.”

**Sammy** “The content comparison permits a different order. It refuses missing or extra entries and altered titles. Only a list that passes that comparison reaches the writer. The writer follows the supplied sequence and uses exclusive creation.”

**Sara** “Why don't we use the sequence comparison before we write the file?”

## 1:15–2:20 · Read the first two saved lines

*Show [Read the first two saved lines](../../../assets/illustrations/c-workshop/score-series/outline-compare-07-result.svg) on @image1. Show the first two lines in the saved file.*

**Sammy** “Think about the permission we just gave ourselves to rearrange the lessons. What would the sequence comparison say about the two lists on the screen?”

**Sara** “It would reject the very change I wanted to keep. It makes sense to check content against the course and then check the saved order against my request.”

**Sammy** “Try loop-revised.txt with a new output name. Expect Content differs and no new file. Then repeat the original successful command with its existing destination. Which check refuses the second write?”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/07-export-captions.md) · [Previous episode](490-last-good-list.md) · [Next episode](492-verify-export.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I save the printer’s order without changing our list?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I save the printer’s order without changing our list?

**Episode 491** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the reply against the approved records before creating a new file.

## 0:00–0:34 · Two people want the list

*Islam (@image3) places a folder beside Sammy (@image2). He has two lists open on the monitor.*

**Islam.** I’ve just had the printer on the phone. They want their order kept exactly as it is.

**Sammy.** Fine. I’ve checked the photographs and the words. They all agree.

**Islam.** But the photographer wants her original list back in the order she gave it to us.

**Sammy.** Well, we can keep both of them. Give me a new folder and I’ll show you.

## 0:34–1:04 · Choose the list to copy

**Screen shot · Office display**

Load [approval-export-captions-desk.png](../../../assets/illustrations/office-video/approval-export-captions-desk.png) as @image1.

![Photo 44 is second in the printer’s order.](../../../assets/illustrations/office-video/approval-export-captions-desk.png)

*Show @image1 on the office monitor. Hold on the second photograph in each order.*

*Sammy (@image2) shows the two orders. Islam (@image3) puts her finger on the second row.*

**Sammy.** Which photograph does the printer want second?

**Islam.** Forty four. Lift lobby. You’ve got thirty second on the other sheet.

**Sammy.** So which one do I give the function that writes the new file?

**Islam.** The reply from the printer. We’ve used the photographer’s sheet to check what’s in it.

## 1:04–1:45 · Save a separate file

**Screen shot · Full-screen insert**

Load [approval-export-captions-result.png](../../../assets/illustrations/office-video/approval-export-captions-result.png) as @image1.

![The first request creates a new file. The next attempt cannot replace it.](../../../assets/illustrations/office-video/approval-export-captions-result.png)

*Cut to @image1 full screen. Pause for the message on the second attempt.*

*Islam (@image3) reads the new filename. Sammy (@image2) leaves the two original files in view.*

**Islam.** Now there’s a third file. Would you mind pressing Enter again with the same command?

**Sammy.** You want to see whether I can write over it?

**Islam.** Yes, because I’ve already made notes about that particular copy.

**Sammy.** Watch the message. It couldn’t create another file with the same name.

**Islam.** Did we lose the first one?

**Sammy.** Have a look in the folder. You should still see your original copy there.

## 1:45–2:11 · Read the result

*Sammy (@image2) opens the new copy as text. Islam (@image3) checks the first two pictures.*

**Islam.** Eight and then forty four. Good. Is there an easy way to check every line without me sitting here reading them all out?

**Sammy.** There is. We can open the file we just wrote and compare it with the one we meant to save.

[Work through the example](../../../start/computer-to-c/photo-approvals/07-export-captions.md) · [Previous episode](490-last-good-list.md) · [Next episode](492-verify-export.md) · [Opening series](index.md)

-->
