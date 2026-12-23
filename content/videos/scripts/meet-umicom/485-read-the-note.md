<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/485-read-the-note.md

PURPOSE:
Demonstrate the lesson with read-reference.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can two files have four rows each and still disagree?

**Episode 485** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Inspect the two lists

*Sara and Sammy look at `read-reference.c` on the office monitor.*

**Sara** “Both programs say four rows and the first number is forty-one in both files. Is there anything else I can find out before I start comparing every title?”

**Sammy** “Open loop-outline.txt and loop-revised.txt beside each other. Read the lesson numbers down each page. The first and last numbers agree. Which number disappears from the middle and which one takes its place?”

## 0:25–1:15 · Read the numbers in order

*Show [Read the numbers in order](../../../assets/illustrations/c-workshop/score-series/outline-compare-01-trace.svg) on @image1. Cover the titles until you have checked the numbers.*

**Sara** “Forty-two has disappeared and forty-nine has come in. I also noticed the title on the first line is shorter, even though its number is the same.”

**Sammy** “The loader is called twice with two different destinations. The program checks each return value before it reads either result. The counts tell us the lengths. The first numbers tell us only which lesson starts each file.”

**Sara** “I could use a single variable for both calls if I only wanted to print the counts. Why are we keeping two whole lists?”

## 1:15–2:20 · Check what the program measured

*Show [Check what the program measured](../../../assets/illustrations/c-workshop/score-series/outline-compare-01-result.svg) on @image1. Read out exactly what these three lines establish.*

**Sammy** “Imagine you've just read the second file into the same variable. Where would you find the original title of lesson forty-one when you want to compare it?”

**Sara** “I'd have overwritten the copy I needed. Holding the two lists separately means I can compare the original fields with the new ones at any point.”

**Sammy** “Compare the first titles by eye. Underline the word missing from the second one. Then find the last entry in each file. Why would checking just the first and last numbers miss all three differences?”

[Follow the written steps](../../../start/computer-to-c/photo-approvals/01-read-the-note.md) · [Previous episode](484-meeting-labels.md) · [Next episode](486-compare-lists.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Do I need to recompile when a caption changes?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Do I need to recompile when a caption changes?

**Episode 485** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Choose a caption file at the command line and display the checked records.

## 0:00–0:40 · A new list

*Islam (@image3) walks over to Sammy (@image2) with a printed sheet. He has the C program open.*

**Islam.** Sammy, if I send you the new captions this afternoon, do you have to go through that program again?

**Sammy.** At the moment I do. See those four lines in the middle? That’s where we typed the words from your note.

**Islam.** What if I want to give you two different lists to check?

**Sammy.** That’s a very good reason to take those four lines out of the next program. How have you saved them?

## 0:40–1:12 · Look at the file

**Screen shot · Office display**

Load [approval-read-the-note-desk.png](../../../assets/illustrations/office-video/approval-read-the-note-desk.png) as @image1.

![The file starts with id,title and has four data rows.](../../../assets/illustrations/office-video/approval-read-the-note-desk.png)

*Show @image1 on the office monitor. Pause at the comma after 8.*

*Islam (@image3) opens the file in a text editor. Sammy (@image2) points to the comma.*

**Islam.** It’s a CSV file. It usually comes up in a spreadsheet.

**Sammy.** Open it here for a moment. What can you see between the number and the words?

**Islam.** A comma. Even the heading has one.

**Sammy.** That’s how the reader knows where the first field ends. Read me the first picture.

**Islam.** Eight, East entry.

## 1:12–1:37 · Pass the name

**Screen shot · Full-screen insert**

Load [approval-read-the-note-result.png](../../../assets/illustrations/office-video/approval-read-the-note-result.png) as @image1.

![The original file lists 8, 30, 44 and 21.](../../../assets/illustrations/office-video/approval-read-the-note-result.png)

*Cut to @image1 full screen. Point out photo 30 in second place.*

*Sammy (@image2) points to the end of the command. Islam (@image3) holds the original sheet alongside the display.*

**Sammy.** This time I’ll put the filename after the name of the program. Press Enter.

**Islam.** There they are. Where’s the other list?

**Sammy.** Bring the last command back with the up arrow and change the filename.

## 1:37–2:09 · One program

*Islam (@image3) runs the second command. Sammy (@image2) keeps the two lists in view.*

**Islam.** You didn’t compile it again.

**Sammy.** No. I gave the same program a different file to read.

**Islam.** So I can send you another copy when I’ve checked the wording?

**Sammy.** Yes. Give it a different name and I’ll keep both copies.

**Islam.** Right, now look at the middle two. Has the printer changed anything apart from the order?

[Work through the example](../../../start/computer-to-c/photo-approvals/01-read-the-note.md) · [Previous episode](484-meeting-labels.md) · [Next episode](486-compare-lists.md) · [Opening series](index.md)

-->
