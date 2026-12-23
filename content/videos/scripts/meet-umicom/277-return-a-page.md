<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/277-return-a-page.md

PURPOSE:
Show how to display the line you actually found with show-statement.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I check that line 12 really prints the result?

**Episode 277** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read back from the destination

*Adam and Sammy look at `show-statement.c` on the office monitor.*

**Adam** “Sammy, your program says it found the line that prints the result. How do I know it hasn't found the one that asks me for the numbers?”

**Sammy** “Show me the two statements. Let's cover the numbers on the left for a moment. Both start with printf. What can you read inside the first pair of quotation marks?”

## 0:25–1:15 · Distinguish the output calls

*Show [Distinguish the output calls](../../../assets/illustrations/c-workshop/score-series/mark-05-trace.svg) on @image1. Point out the different arguments to the same function.*

**Adam** “Enter three numbers. The other one says the average is, and there's a percent f. That's the one I want to see.”

**Sammy** “Have a look at the revised listing. The blank line went in between the two calls. One call kept its number and the other moved. Which number should come back?”

**Adam** “Twelve. Can we put the statement next to the number? Then I can compare what's on the terminal with what I've got open in the editor.”

## 1:15–2:20 · Check the destination text

*Show [Check the destination text](../../../assets/illustrations/c-workshop/score-series/mark-05-result.svg) on @image1. Trace the displayed text back to the revised listing.*

**Sammy** “That's exactly what we'll do. Once the search reports a single match, we ask the revised listing for that line and print its text. Read the result for me.”

**Adam** “Twelve, then the whole printf statement. Even the percent f has come out. I was expecting an actual average there.”

**Sammy** “We're displaying the source as a string. We haven't asked the average program to run. The percent sign is part of the text we're showing you, just as it appears in the editor.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/05-return-a-page.md) · [Previous episode](276-find-the-print.md) · [Next episode](278-read-the-changes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I get the page number as well as the name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I get the page number as well as the name?

**Episode 277** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count positions during the search and return a copy of the new bookmark.

## 0:00–0:33 · A caller waiting

*Sammy (@image2) covers the receiver with his hand. Adam (@image4) is looking over his shoulder.*

**Sammy.** Adam, give me a hand. I’ve got somebody on the phone asking where we put photograph seventeen. Would you find it for me?

**Adam.** North lift. We did that one yesterday.

**Sammy.** They know what it’s called. They’re standing at reception with a guide in their hand. What do they need from us?

**Adam.** The page. Give me a second.

## 0:33–1:15 · Trace the search

**Screen shot · Office display**

Load [bookmark-return-a-page-desk.png](../../../assets/illustrations/office-video/bookmark-return-a-page-desk.png) as @image1.

![Position 2 is page 3 for picture 17.](../../../assets/illustrations/office-video/bookmark-return-a-page-desk.png)

*Show @image1 on the office monitor. Keep both markers aligned as Adam counts.*

*Adam (@image4) runs the end of a ruler down the picture numbers. Sammy (@image2) moves the marker on the display.*

**Adam.** I’m starting at zero. That’s eight. One is thirty. Two is seventeen. Tell them page…

**Sammy.** Careful. Which number did you just give me?

**Adam.** The position. It’s three in the book.

**Sammy.** Good save. Could we keep that number while we’re looking for the photograph? It seems a shame to go through the whole thing twice.

**Adam.** Yes. As soon as I find it I can add one and write it on the bookmark.

## 1:15–1:45 · Hand over the answer

**Screen shot · Full-screen insert**

Load [bookmark-return-a-page-result.png](../../../assets/illustrations/office-video/bookmark-return-a-page-result.png) as @image1.

![The position becomes a page number before the guide closes.](../../../assets/illustrations/office-video/bookmark-return-a-page-result.png)

*Cut to @image1 full screen. Point to page 3 and read the title with it.*

*Sammy (@image2) takes a fresh bookmark from Adam (@image4) and closes the booklet.*

**Sammy.** I’ve got page three and North lift. I’ll give them both so they can check the page when they get there.

**Adam.** What if I couldn’t find it?

**Sammy.** Then you’d tell me that first. I wouldn’t read a number off a slip you hadn’t filled in.

## 1:45–2:12 · Check the edges

*Adam (@image4) turns straight to the last picture in the guide.*

**Adam.** Do you want to try one right at the back?

**Sammy.** I do. Most of the time I find out I’ve stopped counting too soon when somebody asks me for that last photograph.

**Adam.** Then give me ten seconds and I’ll check the first one as well.

[Work through the example](../../../start/computer-to-c/bookmarks/05-return-a-page.md) · [Previous episode](276-find-the-print.md) · [Next episode](278-read-the-changes.md) · [Opening series](index.md)

-->
