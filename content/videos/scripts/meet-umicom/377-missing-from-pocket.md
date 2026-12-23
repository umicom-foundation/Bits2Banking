<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/377-missing-from-pocket.md

PURPOSE:
Demonstrate the lesson with missing-statement.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a valid name lead to a missing line?

**Episode 377** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Inspect the two counts

*Adam and Sammy look at `missing-statement.c` on the office monitor.*

**Adam** “The name average is still there and the number is still ten. How can the program say that the line is unavailable?”

**Sammy** “Look at the initial values of the two structures. The table contains one pair. The source listing is empty. Before reading any text, decide which question each structure can answer on its own.”

## 0:25–1:15 · Inspect the two structures

*Show [Inspect the two structures](../../../assets/illustrations/c-workshop/score-series/fragment-25-trace.svg) on @image1. Point to the two different counts.*

**Adam** “The table tells me where the statement should be. I can't see any text in the other structure. Did we forget to load the file?”

**Sammy** “still_listed checks the name and number in the table. The function line_at checks the source listing separately. With zero lines available, the request for line ten returns a null pointer. We can report the problem without reading through it.”

**Adam** “If the name check succeeds, why can't we use the number directly as an index?”

## 1:15–2:20 · Check both conditions

*Show [Check both conditions](../../../assets/illustrations/c-workshop/score-series/fragment-25-result.svg) on @image1. Read both messages before explaining the second one.*

**Sammy** “We deliberately left the listing empty so you could see the two checks independently. What does the number ten establish about how many lines we have actually read?”

**Adam** “Nothing. It's a saved reference. We still have to open the file, read it and check that the requested line exists.”

**Sammy** “Replace the empty listing with the loading step from lesson 24. Check the return value before continuing. With the original file loaded, the warning about line ten should disappear.”

[Follow the written steps](../../../start/computer-to-c/partial-names/25-missing-from-pocket.md) · [Previous episode](376-open-the-answer.md) · [Next episode](378-search-and-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can you find a name and still have no picture?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can you find a name and still have no picture?

**Episode 377** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a missing photograph from a missing search result.

## 0:00–0:38 · An unexpected message

*Adam (@image4) puts the small guide down beside Sammy (@image2)’s keyboard. The west door is still showing on the monitor.*

**Adam.** Sammy, I think that search has stopped working. You’ve just told me there’s a lobby. I’ve picked it and you’re still showing me the door.

**Sammy.** Let’s have a look at what you’re using. Is that the same guide we had open a minute ago?

**Adam.** No, I borrowed the little one from Sara. It fits in my pocket.

**Sammy.** Keep it open. We’ll find out how far we got.

## 0:38–1:09 · Check the two lists

**Screen shot · Office display**

Load [find-missing-from-pocket-desk.png](../../../assets/illustrations/office-video/find-missing-from-pocket-desk.png) as @image1.

![Neither of the two east photographs appears in this edition.](../../../assets/illustrations/office-video/find-missing-from-pocket-desk.png)

*Show @image1 on the office monitor. Check all four IDs before showing the reply.*

*Sammy (@image2) reads the search results. Adam (@image4) follows the numbers in the smaller guide.*

**Sammy.** Did we manage to find the name you were asking for?

**Adam.** Yes. East lobby. Second one down. And I’ve picked number two, just like Islam did.

**Sammy.** Which number have you got to look for in your little guide?

**Adam.** Forty four. I’ve only got twelve, thirty, forty two and twenty one.

## 1:09–1:46 · Look at the screen

**Screen shot · Full-screen insert**

Load [find-missing-from-pocket-result.png](../../../assets/illustrations/office-video/find-missing-from-pocket-result.png) as @image1.

![The lobby could not be opened in the pocket guide.](../../../assets/illustrations/office-video/find-missing-from-pocket-result.png)

*Cut to @image1 full screen. Keep the original picture number in view.*

*Adam (@image4) points to the first number in the reply and Sammy (@image2) compares it with the last one.*

**Adam.** So you found the name and the picture’s missing. Why have you left the door up there?

**Sammy.** Were you able to visit another page?

**Adam.** No. We’re still on the first one. And you’ve still only got one visit.

**Sammy.** Exactly. I don’t want to lose the picture you were looking at while you find a copy with the lobby in it.

## 1:46–2:08 · Change the guide

*Sammy (@image2) swaps the two guides. Adam (@image4) keeps his finger on the same bookmark.*

**Adam.** I’ll leave my choice alone and try the bigger one.

**Sammy.** Good. Watch what happens to both those numbers this time.

**Adam.** Forty four on the screen and two visits. That’s the one we were looking for.

[Work through the example](../../../start/computer-to-c/partial-names/25-missing-from-pocket.md) · [Previous episode](376-open-the-answer.md) · [Next episode](378-search-and-back.md) · [Opening series](index.md)

-->
