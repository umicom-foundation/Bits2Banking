<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/469-read-the-guide.md

PURPOSE:
Demonstrate the lesson with open-outline.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I check that the program read the file I opened?

**Episode 469** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find the filename

*Islam and Sammy look at `open-outline.c` on the office monitor.*

**Islam** “I can see the same lesson titles in the source and in a text file. If I change the file, how can I tell which copy the program used?”

**Sammy** “Open loop-outline.txt beside the program. Compare the first entry with the printed example. Find the call that names the file. Follow the variable called list to the two print statements.”

## 0:25–1:15 · Read the saved extract

*Show [Read the saved extract](../../../assets/illustrations/c-workshop/score-series/outline-key-09-trace.svg) on @image1. Highlight the first line and the filename.*

**Islam** “The program prints the first entry of list. It doesn't use the first row of the built-in outline. I can check that by changing the order in a file.”

**Sammy** “The loader opens the file and reads a complete line at a time. It checks each number and title and appends the pair to a temporary list. After a successful close, that list becomes the one the caller can use.”

**Islam** “Can I give it an empty file to see what the first line looks like then?”

## 1:15–2:20 · Check the first result

*Show [Check the first result](../../../assets/illustrations/c-workshop/score-series/outline-key-09-result.svg) on @image1. Compare the first printed title with the editor.*

**Sammy** “An empty file doesn't have a first line. Look at the count check just before the loader assigns the result. Which path would the main program take if the reader reported a failure?”

**Islam** “It returns before the print statements. That protects us from trying to display the first element of an empty list.”

**Sammy** “Exchange the first two lines in a separate copy. Change the filename in the call and compile again. The count should remain four but the first entry should now be lesson 42.”

[Follow the written steps](../../../start/computer-to-c/match-photos/09-read-the-guide.md) · [Previous episode](468-album-caption.md) · [Next episode](470-number-request.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we use the list we’ve already typed?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we use the list we’ve already typed?

**Episode 469** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a checked CSV file and find one photograph in the completed album.

## 0:00–0:34 · An old file

*Islam (@image3) is already at the keyboard when Sammy (@image2) arrives. Sara (@image5) has opened the printed guide.*

**Islam.** Morning, Sammy. Before you start typing any more photographs into that program, I’ve got the whole list here.

**Sammy.** Good morning. Let’s open it in the text editor. Sara, would you read the first line for me?

**Sara.** Id, comma, title. Have I opened the right one?

**Islam.** Yes. Those are the names I gave the two columns when I made the list.

## 0:34–1:14 · Find the right line

**Screen shot · Office display**

Load [match-read-the-guide-desk.png](../../../assets/illustrations/office-video/match-read-the-guide-desk.png) as @image1.

![The CSV heading uses line 1. Line 6 is picture 5, number 44.](../../../assets/illustrations/office-video/match-read-the-guide-desk.png)

*Show @image1 on the office monitor. Line up the heading with the empty top of the guide.*

*Sammy (@image2) holds the paper guide next to the editor. Sara (@image5) follows the lines with a ruler.*

**Sara.** I’ve got forty four on page five in the guide. Why is it on line six over there?

**Sammy.** Go back to the first line. What photograph would you put on that page?

**Sara.** There isn’t one. Oh, the heading took up a line of its own.

**Sammy.** Right. And if I ask how many photographs there are, do you include the heading?

**Sara.** No. I’ve got ten pictures on eleven lines.

## 1:14–1:48 · Check the whole file

**Screen shot · Full-screen insert**

Load [match-read-the-guide-result.png](../../../assets/illustrations/office-video/match-read-the-guide-result.png) as @image1.

![The second 44 appears on line 4 and prevents loading the guide.](../../../assets/illustrations/office-video/match-read-the-guide-result.png)

*Cut to @image1 full screen. Leave both uses of 44 visible.*

*Islam (@image3) opens a separate practice copy. Sammy (@image2) points to the two repeated numbers.*

**Islam.** I’ve put something in this little file for you to find. What happens if we give it to the program instead?

**Sara.** It tells me line four has a repeated number.

**Sammy.** Did it show you the caption from the first card it found?

**Sara.** No. It stopped before it got as far as the search.

## 1:48–2:12 · Return to the original

*Islam (@image3) opens the original file again. Sara (@image5) looks at the number in the program.*

**Islam.** That’s saved a lot of typing.

**Sara.** There’s still one thing you’ve got to type into the program every time somebody rings up.

**Sammy.** What’s that?

**Sara.** Forty four. I’d like to be able to ask for any number from the keyboard.

[Work through the example](../../../start/computer-to-c/match-photos/09-read-the-guide.md) · [Previous episode](468-album-caption.md) · [Next episode](470-number-request.md) · [Opening series](index.md)

-->
