<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/391-two-readers.md

PURPOSE:
Demonstrate the lesson with repeat-query.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I replay my keyboard searches from a file?

**Episode 391** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Identify the input stream

*Sara and Sammy look at `repeat-query.c` on the office monitor.*

**Sara** “I've written the requests I want to try in a text file. Will I need another copy of the loop to read them from there?”

**Sammy** “Open search-terms.txt. Read each line as if you were typing it and pressing Enter. Now look at the parameter named in in report_matches. Which part of the program chooses where the lines come from?”

## 0:25–1:15 · Read search-terms.txt

*Show [Read search-terms.txt](../../../assets/illustrations/c-workshop/score-series/fragment-39-trace.svg) on @image1. Show each request on a separate line.*

**Sara** “The main program chooses the stream. I thought the function that did the searching would have to know the filename as well.”

**Sammy** “The main program uses stdin when there's no filename. With a filename it opens that file and passes the resulting stream to the same function. The caller closes the file it opened and checks for an output error.”

**Sara** “If the function reads all the way to the end, shouldn't it also close the file before it returns?”

## 1:15–2:20 · Compare the four replies

*Show [Compare the four replies](../../../assets/illustrations/c-workshop/score-series/fragment-39-result.svg) on @image1. Match the final message with the space inside the last request.*

**Sammy** “Think about the run that uses the keyboard. In that case the same function is borrowing the standard input stream. Which part knows whether it actually opened a file?”

**Sara** “The caller. It can close its own file after the search and leave the keyboard stream alone for other input.”

**Sammy** “Run the executable without the filename. Enter the same four lines and finish with Ctrl+Z then Enter on Windows, or Ctrl+D on an empty line in a Linux terminal. Compare the replies, ignoring the characters echoed by the terminal.”

[Follow the written steps](../../../start/computer-to-c/partial-names/39-two-readers.md) · [Previous episode](390-verify-highlights.md) · [Next episode](392-search-the-guide.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did my choice open your picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did my choice open your picture?

**Episode 391** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Give each reader a separate menu and history while sharing one photograph guide.

## 0:00–0:41 · Two terminals

*Islam (@image3) waves to Adam (@image4) at the next desk. Sammy (@image2) walks over with one printed guide.*

**Islam.** Hey Sammy, we’ve both got the same folder open. Is it all right if I use it while Adam’s looking for his picture?

**Sammy.** Let’s try it. You tell me which picture you want first.

**Islam.** The lobby. I want to check the glass in that door.

**Adam.** I want the north lift. I’m trying to see if I can get the trolley through it.

**Sammy.** Good. Both of you do your searches. Don’t choose a picture yet.

## 0:41–1:10 · Two first choices

**Screen shot · Office display**

Load [find-two-readers-desk.png](../../../assets/illustrations/office-video/find-two-readers-desk.png) as @image1.

![Each reader has a first choice.](../../../assets/illustrations/office-video/find-two-readers-desk.png)

*Show @image1 on the office monitor. Put a separate sheet beside each keyboard.*

*Sammy (@image2) places a separate sheet beside each keyboard.*

**Sammy.** Islam, what have you got on your first line?

**Islam.** East lobby, number forty four.

**Sammy.** Adam?

**Adam.** North lift, seventeen. I can choose mine first if you like.

**Islam.** Hang on. I did my search before you did yours. Let me go first, in case yours has changed mine.

## 1:10–1:47 · Compare the pages

**Screen shot · Full-screen insert**

Load [find-two-readers-result.png](../../../assets/illustrations/office-video/find-two-readers-result.png) as @image1.

![Each visit is recorded in its reader’s history.](../../../assets/illustrations/office-video/find-two-readers-result.png)

*Cut to @image1 full screen. Move from each choice to its page.*

*Islam (@image3) chooses her first row. Adam (@image4) does the same.*

**Islam.** Page five. My lobby’s still there.

**Adam.** I’ve got page three. That’s the right lift.

**Sammy.** Now how many copies of this printed guide am I holding?

**Adam.** Just one. You only gave us separate pieces of paper.

**Sammy.** That’s what we’ve done in the program. Your results are on your own sheet. You can both look up a page in the same guide.

## 1:47–2:08 · One last check

*Adam (@image4) hands Sammy (@image2) both sheets.*

**Adam.** What if I’d put both requests on my sheet by mistake?

**Islam.** You’d have visited two pictures and I’d still be waiting for mine.

**Sammy.** Let’s try it. Watch the number beside Islam’s name.

[Work through the example](../../../start/computer-to-c/partial-names/39-two-readers.md) · [Previous episode](390-verify-highlights.md) · [Next episode](392-search-the-guide.md) · [Opening series](index.md)

-->
