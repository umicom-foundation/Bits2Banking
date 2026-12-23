<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/267-answer-the-printer.md

PURPOSE:
Show how to choose a file and keyword when running the program with query-word.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I change both the file and the search term without recompiling?

**Episode 267** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow the argument numbers

*Sara and Sammy look at `query-word.c` on the office monitor.*

**Sara** “Sammy, I've been changing the filename in the program and compiling it again. Can I just tell it which file to use when I run it?”

**Sammy** “Yes. Let's put the filename after the program name. Leave a space, then type the word you want to look up. How many arguments do you think the program sees?”

## 0:25–1:15 · Separate the arguments

*Show [Separate the arguments](../../../assets/illustrations/c-workshop/score-series/lookup-27-trace.svg) on @image1. Match the two arguments with their positions in argv.*

**Sara** “I've typed two things after the command. I remember the program name counts as well, so that makes three.”

**Sammy** “Right. The filename is at index one and the word is at index two. Keep the word the same and change just the filename. What do you get for Alignas?”

**Sara** “Line one in the first file and line seven in the other one. I didn't have to touch the source. What if I ask it for int?”

## 1:15–2:20 · Read the line numbers

*Show [Read the line numbers](../../../assets/illustrations/c-workshop/score-series/lookup-27-result.svg) on @image1. Keep the keyword fixed while changing just the filename.*

**Sammy** “Go ahead. The program can open the file and check every word, but int isn't one of the seven additions. Look at the exit status after the message.”

**Sara** “It says absent and I get one. Now I've left the word off the end of the command and I get two. Does it even open the file that time?”

**Sammy** “Look at the very first condition in main. It checks the number of arguments before using either of them. That's where the program stops on your last command.”

[Follow the written steps](../../../start/computer-to-c/lookup/27-answer-the-printer.md) · [Previous episode](266-pair-the-pages.md) · [Next episode](268-choose-a-heading.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I check a different heading without changing the program?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I check a different heading without changing the program?

**Episode 267** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a quoted caption to compare two guide files and explain the result to a caller.

## 0:00–0:33 · Another call

*Sammy (@image2) starts to close the text editor. Sara (@image5) comes over with a note from the printer.*

**Sara.** Sammy, can you do exactly what you did for Lift, but this time for East entry?

**Sammy.** I was just about to put my coat on. How many more of these have you got?

**Sara.** There’s another three after this. Shall I bring you a coffee?

**Sammy.** Actually, you can do the next one yourself. Sit down here. I’ll show you.

## 0:33–1:09 · Two words

**Screen shot · Office display**

Load [proof-answer-the-printer-desk.png](../../../assets/illustrations/office-video/proof-answer-the-printer-desk.png) as @image1.

![Quoting the phrase gives the program one caption argument.](../../../assets/illustrations/office-video/proof-answer-the-printer-desk.png)

*Show @image1 on the office monitor. Leave the space between the two words in both examples.*

*Sara (@image5) types the name of the program followed by East entry. Sammy (@image2) waits for the reply.*

**Sara.** Supply one caption in quotes. I did give it one caption.

**Sammy.** You did. How many separate words did you type after the name of the program?

**Sara.** Two. Do I put quotation marks around each one?

**Sammy.** Put one at the beginning of East and one after entry. Now the two words travel together. Try it.

**Sara.** There we are. Eight and fifty-five.

## 1:09–1:39 · Check a page

**Screen shot · Full-screen insert**

Load [proof-answer-the-printer-result.png](../../../assets/illustrations/office-video/proof-answer-the-printer-result.png) as @image1.

![The two East entry pictures move from pages 3 and 8 to pages 1 and 7.](../../../assets/illustrations/office-video/proof-answer-the-printer-result.png)

*Cut to @image1 full screen. Keep both 8s visible while Sammy opens the guide.*

*Sammy (@image2) opens the first page of the new guide and Sara (@image5) reads the first line on the display.*

**Sammy.** This says number eight has moved from page three to page one. What have I got here?

**Sara.** East entry. Let me check the other one. Fifty-five was on page eight. It’s on seven now.

**Sammy.** Right. You do the next request while I get my coat.

## 1:39–2:09 · An unexpected answer

*Sara (@image5) calls across the office. Sammy (@image2) turns back at the door.*

**Sara.** Sammy, Arch has come back with no pages. Have I done something wrong?

**Sammy.** What did it actually say?

**Sara.** No pages in either guide.

**Sammy.** That’s an answer. It read the two files. Ask the printer how they’ve spelt the caption before changing anything.

**Sara.** And your coffee?

**Sammy.** I’ll take it with me, thank you.

[Work through the example](../../../start/computer-to-c/lookup/27-answer-the-printer.md) · [Previous episode](266-pair-the-pages.md) · [Opening series](index.md)

[Next episode · Who changed the capital letters in my index?](268-choose-a-heading.md)

-->
