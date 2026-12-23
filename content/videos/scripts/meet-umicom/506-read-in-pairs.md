<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/506-read-in-pairs.md

PURPOSE:
Demonstrate the lesson with outline-first-pair.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can the second read overwrite the first line?

**Episode 506** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Find the two arrays

*Adam and Sammy look at `outline-first-pair.c` on the office monitor.*

**Adam** “If I use the same array twice, won't the second read replace the text I wanted to compare?”

**Sammy** “It will. Open the header beside the program. Look for the structure called line pair. Find left and right. How many bytes have we reserved for each?”

## 0:25–1:15 · Trace each destination

*Show [Trace each destination](../../../assets/illustrations/c-workshop/score-series/text-rows-06-trace.svg) on @image1. Point to the two arrays in the structure definition.*

**Adam** “Sixty-four each. I can see two more fields underneath them, a and b. Are those the lengths?”

**Sammy** “They're the results from reading the two streams. Look at next pair in the C file. Follow the first call across the line. It reads from the left stream into the left array. Now follow the second call. Which array receives that text?”

**Adam** “The right one. But you close both files before printing. Wouldn't I lose the text when I closed them?”

## 1:15–2:20 · Read both copies

*Show [Read both copies](../../../assets/illustrations/c-workshop/score-series/text-rows-06-result.svg) on @image1. Exchange the filenames and predict the two labels.*

**Sammy** “The streams let us read the files. We've already copied the characters into our two arrays in main. Those arrays are still there. Before we print, we check that each read gave us a complete line and that both streams closed.”

**Adam** “The numbers are the same and I can see the different titles on separate lines. If I swap the filenames, the titles should swap too.”

**Sammy** “Go ahead and try that. Keep the labels in the print statement as they are. You're changing which file supplies each line, so the labels tell you which stream you read.”

[Follow the written steps](../../../start/computer-to-c/compare-lines/06-read-in-pairs.md) · [Previous episode](505-count-whole-lines.md) · [Next episode](507-first-changed-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I keep my place in both files?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I keep my place in both files?

**Episode 506** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Advance each stream exactly once before comparing the text.

## 0:00–0:32 · The same heading twice

*Adam (@image4) is copying the heading from a sheet onto a whiteboard. Sammy (@image2) hands him the printer’s copy.*

**Sammy.** Would you write the first line of this one underneath it, Adam?

**Adam.** Hang on. I’ll rub this one out and use the space.

**Sammy.** Just a minute. What was on the first one?

**Adam.** I remember it. It said id, comma, title.

**Sammy.** Was there a space after that comma?

**Adam.** I don’t think so. Let me have another look.

## 0:32–1:06 · Give each line some room

**Screen shot · Office display**

Load [line-read-in-pairs-desk.png](../../../assets/illustrations/office-video/line-read-in-pairs-desk.png) as @image1.

![Each file supplies a line to its own buffer.](../../../assets/illustrations/office-video/line-read-in-pairs-desk.png)

*Show @image1 on the office monitor. Trace both reads before the comparison.*

*Sammy (@image2) draws two boxes on the whiteboard. Adam (@image4) rewrites the two headings.*

**Sammy.** That’s why I asked you to write underneath. Can you see the difference if I put a space in one of them now?

**Adam.** Yes. I don’t have to remember what was there before.

**Sammy.** We’ll give the program two little areas of memory. One for what you read from my file and another for the printer’s copy.

## 1:06–1:48 · Check both reads

**Screen shot · Full-screen insert**

Load [line-read-in-pairs-result.png](../../../assets/illustrations/office-video/line-read-in-pairs-result.png) as @image1.

![The two headings are identical.](../../../assets/illustrations/office-video/line-read-in-pairs-result.png)

*Cut to @image1 full screen. Look for spaces after the comma.*

*Sammy (@image2) slides the sheets into a folder. Adam (@image4) looks back at the board.*

**Adam.** You’ve put the files away. How can we still compare the lines?

**Sammy.** Where are you reading them from now?

**Adam.** The board. Oh, we’ve made our own copies.

**Sammy.** Exactly. What would you do if the second file was completely empty?

**Adam.** Tell you I didn’t get a second line to compare with yours.

**Sammy.** Would you read what was left in that box?

**Adam.** No. It might be something I wrote down last time.

## 1:48–2:08 · Look below the heading

*Adam (@image4) lifts the ruler. Sammy (@image2) points to the list of photographs.*

**Adam.** The headings agree. Can I tell Islam that the files are the same?

**Sammy.** How many lines have we read from each one?

**Adam.** Just one. I’ll get the rulers back out.

[Work through the example](../../../start/computer-to-c/compare-lines/06-read-in-pairs.md) · [Previous episode](505-count-whole-lines.md) · [Next episode](507-first-changed-line.md) · [Opening series](index.md)

-->
