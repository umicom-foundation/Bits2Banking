<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/324-find-by-label.md

PURPOSE:
Show how to open a source statement by its name with open-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I check that average opens the division?

**Episode 324** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Follow three different numbers

*Sara and Sammy look at `open-label.c` on the office monitor.*

**Sara** “Sammy, can we actually open a line now? I've seen the name and the number. I want to read the bit of C that works out the average.”

**Sammy** “Let's do it. Put the original listing next to the terminal. Type the command up to the program name, leave a space and type average. Before you press Enter, follow the three numbers on the screen.”

## 0:25–1:15 · Follow a name to its statement

*Show [Follow a name to its statement](../../../assets/illustrations/c-workshop/score-series/named-12-trace.svg) on @image1. Move the pointer from the name to the entry and then to the source array.*

**Sara** “One, ten and nine. I understand the ten. That's the line number. Which of the other two goes inside the square brackets?”

**Sammy** “Which array are you reading? First we look through the names. Average is the second name, at index one. What do we find stored beside it?”

**Sara** “Ten. Then we go to the array with the source lines. Its first row is line one, so for line ten we need index nine.”

## 1:15–2:20 · Read the selected source

*Show [Read the selected source](../../../assets/illustrations/c-workshop/score-series/named-12-result.svg) on @image1. Compare the printed division with the original file and try an absent name.*

**Sammy** “Press Enter. Read the expression after the colon and compare it with the original. Would it be enough just to see a ten on the terminal?”

**Sara** “No, we saw what happened when we put a blank line in. This one's the division. Can I use output as well?”

**Sammy** “Try it. Look at the two entries we put into this particular table. Before you press Enter again, decide whether the program knows a name for line eleven.”

[Follow the written steps](../../../start/computer-to-c/named-marks/12-find-by-label.md) · [Previous episode](323-full-shelf.md) · [Next episode](325-new-label.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What page is my bookmark on today?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What page is my bookmark on today?

**Episode 324** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Join a bookmark search to a separate lookup in a photograph collection.

## 0:00–0:35 · Same desk, two guides

*Sara (@image5) brings two different copies of the reception guide to Sammy (@image2).*

**Sara.** I can open arrival in both of these. Window only works in the big one. Office doesn’t work in either. Shall I start the list again?

**Sammy.** Before you do that, give me the little one. What have you got written on the card for window?

**Sara.** Seventeen. I’ve checked it twice.

**Sammy.** Good. Put the card down. Can you find seventeen in this book?

## 0:35–1:12 · Two separate searches

**Screen shot · Office display**

Load [names-find-by-label-desk.png](../../../assets/illustrations/office-video/names-find-by-label-desk.png) as @image1.

![Find the card, then use its number in the guide.](../../../assets/illustrations/office-video/names-find-by-label-desk.png)

*Show @image1 on the office monitor. Point to 17 in both places.*

*Sammy (@image2) puts the card between the two books. Sara (@image5) looks down the numbered list.*

**Sara.** No, that picture didn’t go into the pocket edition. I remember now. So there was nothing wrong with my bookmark.

**Sammy.** Exactly. I found the name straight away. It was the second part of your request I couldn’t complete.

**Sara.** And office?

**Sammy.** Can you give me the card for office?

**Sara.** I never made one. You didn’t even need the book for that one.

## 1:12–1:44 · Check the door

**Screen shot · Full-screen insert**

Load [names-find-by-label-result.png](../../../assets/illustrations/office-video/names-find-by-label-result.png) as @image1.

![The same door appears on page 9 and page 1.](../../../assets/illustrations/office-video/names-find-by-label-result.png)

*Cut to @image1 full screen. Compare each pair of replies.*

*Sara (@image5) follows the two lines for arrival. Sammy (@image2) turns the small guide to its first page.*

**Sara.** Look at the door. Page nine in one book and page one in the other. It’s still the same photograph.

**Sammy.** Which detail did we carry from the card to the book?

**Sara.** The photograph number. If I’d saved page nine I’d be looking for a page the little book hasn’t got.

## 1:44–2:14 · Keep the list

*Sammy (@image2) hands Sara (@image5) her cards.*

**Sammy.** Do you still want to make another list?

**Sara.** No. I’ll put the big guide back on the desk and keep my cards. I’ll need to give office a proper name when I get the photograph.

**Sammy.** And which number will you write on it?

**Sara.** I’ll check the back of the photograph first.

[Work through the example](../../../start/computer-to-c/named-marks/12-find-by-label.md) · [Previous episode](323-full-shelf.md) · [Next episode](325-new-label.md) · [Opening series](index.md)

-->
