<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/297-last-view.md

PURPOSE:
Show how to go back to the previous source line with back-one.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When I go back, do I have to search the file again?

**Episode 297** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Move the cursor

*Islam and Sammy look at `back-one.c` on the office monitor.*

**Islam** “Sammy, I was looking at the addition, then I went to the division. Can I get back to the addition without looking for it all over again?”

**Sammy** “Yes. Tell me the two line numbers in the order you opened them. I'll write each one down as we go.”

## 0:25–1:15 · Read the cursor

*Show [Read the cursor](../../../assets/illustrations/c-workshop/score-series/mark-27-trace.svg) on @image1. Keep both stored numbers visible and move only the cursor.*

**Islam** “Nine followed by ten. But I could just take one away from ten. Why do we need to remember both?”

**Sammy** “Suppose you'd gone straight from the input check to the division. Take one away from ten. Where would you be, and where were you expecting to go?”

**Islam** “I'd be on the addition. I wanted to go back to seven. So it's the previous place I visited, which could be anywhere in the program.”

## 1:15–2:20 · Move back one entry

*Show [Move back one entry](../../../assets/illustrations/c-workshop/score-series/mark-27-result.svg) on @image1. Change the earlier destination to 7 and ask where Back should go.*

**Sammy** “Exactly. We keep the numbers in the order you visited them. The little arrow shows which entry we're looking at. We call that position the cursor. Move it one place to the left.”

**Islam** “I'm back on nine. I can still see ten beside it. Did you leave that there so I could go forward again?”

**Sammy** “That's right. We moved the cursor without changing either entry. Try seven and ten in your copy and predict what the second line of output should say before you run it.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/27-last-view.md) · [Previous episode](296-save-the-return.md) · [Next episode](298-empty-view.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did Back skip seven pages?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did Back skip seven pages?

**Episode 297** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate the order in which photos are viewed from their printed page numbers.

## 0:00–0:42 · An unexpected page

*Sara (@image5) hands Sammy (@image2) the new guide. He opens it near the back.*

**Sara.** Sammy, can you go back to the photograph I was looking at before you came over?

**Sammy.** Certainly. Which one did you look at first?

**Sara.** The west door. Then I looked at the lift on page two and the other lift on page three.

**Sammy.** So if I go back once, I’m on page two. And if I go back again?

**Sara.** Page nine.

**Sammy.** You should have seen your face when I turned seven pages in the wrong direction.

## 0:42–1:15 · Make a strip

**Screen shot · Office display**

Load [trail-last-view-desk.png](../../../assets/illustrations/office-video/trail-last-view-desk.png) as @image1.

![The clip starts on photo 17 at position 2.](../../../assets/illustrations/office-video/trail-last-view-desk.png)

*Show @image1 on the office monitor. Slide the marker to the left with Sara.*

*Sammy (@image2) clips three numbers to a strip of card. Sara (@image5) reads them from left to right.*

**Sammy.** You’ve just given me the order in which you looked at those pictures. Twelve, thirty and seventeen. Here’s a paper clip. Put it where you finished.

**Sara.** On seventeen. I can move the clip without moving any of the pictures.

**Sammy.** Good. Move it back once. What number do you see?

**Sara.** Thirty. That’s my first lift.

## 1:15–1:41 · One more step

**Screen shot · Full-screen insert**

Load [trail-last-view-result.png](../../../assets/illustrations/office-video/trail-last-view-result.png) as @image1.

![The second move returns to page 9.](../../../assets/illustrations/office-video/trail-last-view-result.png)

*Cut to @image1 full screen. Let Sara call out the page before revealing it.*

*Sara (@image5) moves the clip left again. Sammy (@image2) turns to the page she requested.*

**Sara.** Twelve. There’s the west door. You went forwards through the book to go backwards through my list.

**Sammy.** Exactly. Now have a look at the little numbers underneath. The program uses those to find the right box.

## 1:41–2:16 · The first box

*Sammy (@image2) holds the clip over the zero.*

**Sammy.** If I ask you to go back again, where will you put this?

**Sara.** I’ll leave it there. I didn’t look at anything before the door.

**Sammy.** Remember that when you write the loop.

**Sammy.** If I’d gone straight from the door to the north lift, would Back still show you thirty?

**Sara.** No. I’d go straight back to the door. It follows my visits.

[Work through the example](../../../start/computer-to-c/bookmarks/27-last-view.md) · [Previous episode](296-save-the-return.md) · [Next episode](298-empty-view.md) · [Opening series](index.md)

-->
