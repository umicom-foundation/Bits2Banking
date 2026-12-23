<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/275-read-a-mark.md

PURPOSE:
Show how to copy the text before reading another file with copy-statement.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the text under my pointer change?

**Episode 275** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Keep a pointer and a copy

*Sara and Sammy look at `copy-statement.c` on the office monitor.*

**Sara** “Sammy, I've saved a pointer to the division. I haven't changed that pointer anywhere. How come it's pointing at the addition now?”

**Sammy** “Let's see where it points. Look at the row marked nine in the array. Read what's in it before we put the second version of the program in memory.”

## 0:25–1:15 · Follow each place in memory

*Show [Follow each place in memory](../../../assets/illustrations/c-workshop/score-series/mark-03-trace.svg) on @image1. Trace the pointer to the same row before and after the assignment.*

**Sara** “It says average equals d divided by three. You've got exactly the same thing on the row above. Have you got two pointers to the same place?”

**Sammy** “Follow the copy in the code. We counted the characters, allowed one more for the zero that ends the string and copied them into a separate array. Where does the pointer go?”

**Sara** “Still to row nine in the original array. So when we read another listing into that same space, we're changing the contents of the row.”

## 1:15–2:20 · Read the copy and the current row

*Show [Read the copy and the current row](../../../assets/illustrations/c-workshop/score-series/mark-03-result.svg) on @image1. Point to the independent copy and compare the two expressions.*

**Sammy** “That's it. Let's run it. Put your finger over the second line of output. Can you tell me what it will say just by looking at the revised program?”

**Sara** “The addition, because it's now on line ten. The separate copy should still have the division. What if we'd used another pointer instead of copying those characters?”

**Sammy** “If both pointed at that same row, both would show the sum. We need the earlier text for our search, so we've given it storage of its own.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/03-read-a-mark.md) · [Previous episode](274-page-before-index.md) · [Next episode](276-find-the-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I close the guide and still keep the bookmark?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I close the guide and still keep the bookmark?

**Episode 275** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy a picture record and its page into a structure before releasing an album.

## 0:00–0:33 · The courier

*Islam (@image3) has the envelope ready for the courier. Sammy (@image2) is still trying to read the open booklet.*

**Islam.** Sammy, I need that guide back. The courier’s downstairs.

**Sammy.** Just give me a second. I need to keep a note of this photograph.

**Islam.** Put a sticky note on the page.

**Sammy.** And then what happens when you take the book and the sticky note downstairs?

**Islam.** Fair point. Here, have the back of this envelope. I’ve got another one.

## 0:33–1:11 · What to copy

**Screen shot · Office display**

Load [bookmark-read-a-mark-desk.png](../../../assets/illustrations/office-video/bookmark-read-a-mark-desk.png) as @image1.

![Page, ID and caption are copied into one record.](../../../assets/illustrations/office-video/bookmark-read-a-mark-desk.png)

*Show @image1 on the office monitor. Move from the printed line to the three fields.*

*Sammy (@image2) writes the page number. Islam (@image3) reads the rest of the line from the display.*

**Sammy.** Page four. What’s next?

**Islam.** Seventeen, and the caption says Lift. Is it worth writing the caption if you’ve got the number?

**Sammy.** Yes. Tomorrow I might want to know what it used to say. I’ll keep all three together.

**Islam.** Is that what you mean by a structure in C?

**Sammy.** It is. I can give those three details one name and carry them around together.

## 1:11–1:41 · Close the guide

**Screen shot · Full-screen insert**

Load [bookmark-read-a-mark-result.png](../../../assets/illustrations/office-video/bookmark-read-a-mark-result.png) as @image1.

![The bookmark still holds Lift after the album is released.](../../../assets/illustrations/office-video/bookmark-read-a-mark-result.png)

*Cut to @image1 full screen. Hide the album and ask Islam to read the bookmark.*

*Islam (@image3) puts the booklet in her bag. Sammy (@image2) turns the envelope towards the camera.*

**Islam.** You can’t point to my page now. Have you still got everything?

**Sammy.** Read it back to me.

**Islam.** Page four, seventeen, Lift. Even the letters are there.

**Sammy.** That’s because we copied the letters onto our own slip. We didn’t just write down where to find them.

## 1:41–2:10 · Keep it overnight

*Islam (@image3) starts towards the door and looks back.*

**Islam.** Will the program remember all that when I come back tomorrow?

**Sammy.** Ah, that’s a different question. At the moment it remembers while it’s running. We’re going to have to save it somewhere if you want it tomorrow.

**Islam.** I’ll take the booklet, then. You hang on to that envelope for me.

[Work through the example](../../../start/computer-to-c/bookmarks/03-read-a-mark.md) · [Previous episode](274-page-before-index.md) · [Next episode](276-find-the-print.md) · [Opening series](index.md)

-->
