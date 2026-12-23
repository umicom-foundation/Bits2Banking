<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/276-find-the-print.md

PURPOSE:
Show how to find the saved statement in a revised program with find-statement.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we find the division without knowing how far it moved?

**Episode 276** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Trace the search

*Islam and Sammy look at `find-statement.c` on the office monitor.*

**Islam** “Sammy, what happens if I put two blank lines in instead of one? Do I have to tell your search how many lines I've added?”

**Sammy** “Let's try it without telling it anything about the edit. Read the text at the top. That's the division we kept before we opened the second version. Where shall we start looking?”

## 0:25–1:15 · Compare the complete text

*Show [Compare the complete text](../../../assets/illustrations/c-workshop/score-series/mark-04-trace.svg) on @image1. Pause on the match and continue through the remaining lines.*

**Islam** “At the beginning. I suppose you could have moved it further up as well. Do we compare a line at a time?”

**Sammy** “Yes. We use strcmp. When it returns zero, both strings have the same characters in the same order. Look at line ten. It has a d in it. Would it pass?”

**Islam** “No. The first word is different. Eleven looks right. Why are you still going down the screen when you've just found it?”

## 1:15–2:20 · Read the unique location

*Show [Read the unique location](../../../assets/illustrations/c-workshop/score-series/mark-04-result.svg) on @image1. Add the second blank line in a copy and predict the result.*

**Sammy** “Suppose the next line also had the division. Which of the two would you want me to pick? We finish reading the listing so we can answer that question.”

**Islam** “I see. This time we've got one match. If I add another blank line above the division, I'd expect the answer to be twelve.”

**Sammy** “Make that change in a practice copy. Leave the spaces before the word average alone. We're comparing the whole line, so changing those spaces would give us a different experiment.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/04-find-the-print.md) · [Previous episode](275-read-a-mark.md) · [Next episode](277-return-a-page.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “The caption has changed. Is this still my photograph?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# The caption has changed. Is this still my photograph?

**Episode 276** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Look up the saved ID, check for an absent result and read the current caption before closing the guide.

## 0:00–0:37 · An old message

*Sara (@image5) reads a message on her phone. Sammy (@image2) opens the new edition on his screen.*

**Sara.** I’ve got a reply from the photographer. He says he’s changed the name of our photograph. Do I have to go through the whole guide again?

**Sammy.** Have you still got the note you wrote on the back of your bookmark?

**Sara.** I’ve got seventeen, page four and Lift.

**Sammy.** Good. Put your hand over the captions on the screen for a minute. Just read the numbers to me.

## 0:37–1:14 · Follow the number

**Screen shot · Office display**

Load [bookmark-find-the-print-desk.png](../../../assets/illustrations/office-video/bookmark-find-the-print-desk.png) as @image1.

![ID 17 is beside North lift in the revised guide.](../../../assets/illustrations/office-video/bookmark-find-the-print-desk.png)

*Show @image1 on the office monitor. Cover the caption column until Sara finds 17.*

*Sara (@image5) follows the first column with a pencil. Sammy (@image2) stops scrolling.*

**Sara.** Eight, thirty, seventeen. That was quick.

**Sammy.** All right, take your hand away. What does it say beside seventeen?

**Sara.** North lift. That’s actually quite helpful. I wish he’d called it that in the first place.

**Sammy.** What would have happened if you’d looked for the word Lift on its own?

**Sara.** I’d have found the other pictures. I’d have missed the one I wanted.

## 1:14–1:47 · A finger on the row

**Screen shot · Full-screen insert**

Load [bookmark-find-the-print-result.png](../../../assets/illustrations/office-video/bookmark-find-the-print-result.png) as @image1.

![17 returned a picture. The search for 999 returned none.](../../../assets/illustrations/office-video/bookmark-find-the-print-result.png)

*Cut to @image1 full screen. Keep the absent result on screen as Sammy moves his finger away.*

*Sammy (@image2) points to the row while Sara (@image5) looks at the result below it.*

**Sammy.** Imagine I’m keeping my finger on this line for you. While the booklet’s open you can read anything on that line.

**Sara.** What if I ask for nine hundred and ninety-nine?

**Sammy.** Then I’ve got nowhere to put my finger. We must check whether we found a line before trying to read it.

## 1:47–2:12 · Reception calls

*Sara (@image5) reaches for the receiver and stops.*

**Sara.** I know what it’s called. I still haven’t got a page number to give them.

**Sammy.** You’re right. Let’s go back to the first column. This time keep count as you go.

**Sara.** I’ll count the photographs. I nearly included the heading again.

[Work through the example](../../../start/computer-to-c/bookmarks/04-find-the-print.md) · [Previous episode](275-read-a-mark.md) · [Next episode](277-return-a-page.md) · [Opening series](index.md)

-->
