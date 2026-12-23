<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/280-which-guide.md

PURPOSE:
Show how to keep the source name with the statement with source-label.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the right text enough if I opened a different file?

**Episode 280** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the label first

*Adam and Sammy look at `source-label.c` on the office monitor.*

**Adam** “Sammy, suppose I've got two C files open. Can I end up in the wrong one even if the statement I'm looking for is exactly right?”

**Sammy** “Let's keep the text on the screen and change just one thing. Above the division I've written average dot c. That's the name we saved with the statement. Read the name I'm passing in first.”

## 0:25–1:15 · Check both fields

*Show [Check both fields](../../../assets/illustrations/c-workshop/score-series/mark-08-trace.svg) on @image1. Keep the listing fixed while changing only the source label.*

**Adam** “Count dot c. Are we opening that file to see whether it also contains a division?”

**Sammy** “No. These names are labels in this example. We've already got the listing in memory. Before searching through it we compare the name supplied by the caller with the one in our bookmark.”

**Adam** “So even with the right text sitting there in front of us, the first answer should be no. Can we try it with the original name?”

## 1:15–2:20 · Use the correct source

*Show [Use the correct source](../../../assets/illustrations/c-workshop/score-series/mark-08-result.svg) on @image1. Point to the first result and explain why it has no line number.*

**Sammy** “Yes. Watch the two results. The zero on the first row means the labels didn't agree. On the second row, which two things can you now check against the editor?”

**Adam** “The name of the program and the line number. It's average dot c, line eleven. Could two different folders both have a file with that name?”

**Sammy** “They could. Our exercise assumes the label identifies one source. In an editor with two such files you'd need more information to tell them apart, such as the folder each came from.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/08-which-guide.md) · [Previous episode](279-missing-print.md) · [Next episode](281-whole-number.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did my lift turn into a mixing desk?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did my lift turn into a mixing desk?

**Episode 280** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the collection before looking up a photograph number.

## 0:00–0:34 · In the recording room

*Adam (@image4) brings a photograph of a mixing desk to Sammy (@image2). Sammy (@image2) has a photograph of the lift beside his keyboard.*

**Adam.** You asked me for seventeen. Here you are.

**Sammy.** Thank you, Adam. Now, unless they’ve put a recording studio in the lift, I think we’ve got a little problem.

**Adam.** You said seventeen. Turn it over. It says seventeen.

**Sammy.** You’re quite right. Where did you get it?

**Adam.** The folder in the recording room. You left two of them on the desk.

## 0:34–1:11 · Compare the covers

**Screen shot · Office display**

Load [bookmark-which-guide-desk.png](../../../assets/illustrations/office-video/bookmark-which-guide-desk.png) as @image1.

![Photo 17 in the tour is a mixing desk. Reception uses 17 for the lift.](../../../assets/illustrations/office-video/bookmark-which-guide-desk.png)

*Show @image1 on the office monitor. Show both cover titles before revealing the number.*

*Sammy (@image2) holds up both covers. Adam (@image4) sets the two prints below them.*

**Sammy.** I left out an important word when I asked you. I should have said seventeen from the reception guide.

**Adam.** So why don’t we just give this one another number?

**Sammy.** Because somebody else has already saved that number in their notes for the studio tour. We’d spoil their bookmark.

**Adam.** I see. I need to write down the name of the collection as well.

## 1:11–1:44 · Choose before searching

**Screen shot · Full-screen insert**

Load [bookmark-which-guide-result.png](../../../assets/illustrations/office-video/bookmark-which-guide-result.png) as @image1.

![Opening a reception ticket in the studio collection stops before lookup.](../../../assets/illustrations/office-video/bookmark-which-guide-result.png)

*Cut to @image1 full screen. Pause at the collection decision, then continue with Reception.*

*Adam (@image4) follows the two routes on the screen. Sammy (@image2) stops at the collection name.*

**Sammy.** If your ticket says Reception and I hand you Studio, what’s the first thing you do?

**Adam.** Hand it straight back. I don’t need to go through the pictures.

**Sammy.** Exactly. But if I give you a later edition of the reception guide?

**Adam.** I’ll still have a look. That photograph might have moved again.

## 1:44–2:10 · A better request

*Sammy (@image2) hands both photographs back to Adam (@image4).*

**Sammy.** Could you get me photograph seventeen from the studio tour, please?

**Adam.** I thought you wanted the lift.

**Sammy.** I did. Now I want to know what all those buttons do.

**Adam.** That’s going to take a little longer.

**Sammy.** All right. Let me finish the guide first.

[Work through the example](../../../start/computer-to-c/bookmarks/08-which-guide.md) · [Previous episode](279-missing-print.md) · [Next episode](281-whole-number.md) · [Opening series](index.md)

-->
