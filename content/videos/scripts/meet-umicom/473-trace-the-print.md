<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/473-trace-the-print.md

PURPOSE:
Demonstrate the lesson with topic-position.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I find the line to open in my editor?

**Episode 473** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the order first

*Sara and Sammy look at `topic-position.c` on the office monitor.*

**Sara** “I can get the pointer to lesson fifty now. I'd like to know which line of the text file I should go to without counting all the entries myself.”

**Sammy** “Open loop-outline.txt with line numbers visible. The loader keeps the file order and accepts one entry per line. Find lesson 50 using the search function. How many elements separate it from the first entry?”

## 0:25–1:15 · Map positions to editor lines

*Show [Map positions to editor lines](../../../assets/illustrations/c-workshop/score-series/outline-key-13-trace.svg) on @image1. Move from the first element to the match one step at a time.*

**Sara** “Three steps from the first element, so I get four for the line in the editor. I didn't have to measure how many bytes the structure takes.”

**Sammy** “After checking that the search succeeded, subtract the pointer to the first element from the pointer to the match. Both point into the same array. The difference counts elements. Adding one converts a zero-based index to a file row.”

**Sara** “Could I subtract the start of the built-in outline instead? It has exactly the same four entries.”

## 1:15–2:20 · Read all three numbers

*Show [Read all three numbers](../../../assets/illustrations/c-workshop/score-series/outline-key-13-result.svg) on @image1. Point to the one added to the index.*

**Sammy** “Two arrays can contain the same text and occupy different storage. Which one did we pass to the search function? That's the array we must use for the subtraction.”

**Sara** “The list we read from the file. Identical contents don't make two separate arrays the same array.”

**Sammy** “Search for lesson 41. Expect index zero and file row one. Move the first entry to the end in a copy of the file and read the copy. Which value stays the same when the entry moves?”

[Follow the written steps](../../../start/computer-to-c/match-photos/13-trace-the-print.md) · [Previous episode](472-keep-the-caption.md) · [Next episode](474-read-one-sleeve.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which print was third when we started?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which print was third when we started?

**Episode 473** · Target 2:24 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow a source line through a change of order.

## 0:00–0:32 · A familiar list

*Adam (@image4) lays two lists side by side. Sammy (@image2) puts a strip of paper over the last column.*

**Adam.** Sammy, have I got the wrong copy? The third one on here is the second one on yours.

**Sammy.** Which one are you looking at?

**Adam.** Camera B at nine fifty seven.

**Sammy.** I’m glad you picked that one. Find the time on the left of my copy. What does that say?

**Adam.** Ten o’clock. You’ve already corrected the clock.

## 0:32–1:11 · Follow camera B

**Screen shot · Office display**

Load [match-trace-the-print-desk.png](../../../assets/illustrations/office-video/match-trace-the-print-desk.png) as @image1.

![Camera B at 09:57 is third on the left and second on the right.](../../../assets/illustrations/office-video/match-trace-the-print-desk.png)

*Show @image1 on the office monitor. Trace B 09:57 from the third line to the second.*

*Sammy (@image2) uncovers the last column. Adam (@image4) finds the matching line.*

**Sammy.** I have. We put them in order for the meeting. Now imagine I’ve asked you to put the captions under the photographs. Which line would you start with for this one?

**Adam.** I was about to say the second. But now I can see a three on the end.

**Sammy.** Follow it back. Read me line three of yours.

**Adam.** Camera B, nine fifty seven. There it is.

## 1:11–2:03 · Watch the other one

**Screen shot · Full-screen insert**

Load [match-trace-the-print-result.png](../../../assets/illustrations/office-video/match-trace-the-print-result.png) as @image1.

![The program displays original lines 1, 3, 2 and 4 in meeting order.](../../../assets/illustrations/office-video/match-trace-the-print-result.png)

*Cut to @image1 full screen. Zoom in on place two and original line three.*

*Sammy (@image2) points at the other reading from camera B.*

**Sammy.** What’s happened to the one that was second?

**Adam.** It’s moved down a place. It was taken two minutes later.

**Sammy.** Read the time from the camera again.

**Adam.** Nine fifty nine. How do I add the three minutes when I’m already at fifty nine?

**Sammy.** Ten oh two. Nine fifty nine plus one gets you to ten. Then you’ve got two left.

**Adam.** Ah, ten oh two.

**Sammy.** So when we moved the picture, what had to go with it?

**Adam.** The number of the line we took it from. Otherwise I’d have picked the other one.

## 2:03–2:24 · Before adding captions

*Adam (@image4) holds the sheets together. Sammy (@image2) gives him the numbered list.*

**Sammy.** Keep that original sheet with you. I’ve got one more for you to check.

**Adam.** Has this one got the photo numbers on it?

**Sammy.** Yes. Let’s see what was written beside line three.

[Work through the example](../../../start/computer-to-c/match-photos/13-trace-the-print.md) · [Previous episode](472-keep-the-caption.md) · [Next episode](474-read-one-sleeve.md) · [Opening series](index.md)

-->
