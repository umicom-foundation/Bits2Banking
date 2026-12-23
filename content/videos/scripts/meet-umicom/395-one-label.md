<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/395-one-label.md

PURPOSE:
Demonstrate the lesson with message-rows.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why can't three and average match together?

**Episode 395** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Make a row for each message

*Islam and Sammy look at `message-rows.c` on the office monitor.*

**Islam** “I can find three in the program and I can find average. I'd like to see which print statement contains both. Why is the result empty?”

**Sammy** “Copy the prompt onto one line and the message that displays the result onto another. Make a column for three and another for average. Put a tick beside each word you find.”

## 0:25–1:15 · Compare the two messages

*Show [Compare the two messages](../../../assets/illustrations/c-workshop/score-series/prompt-words-03-trace.svg) on @image1. Mark each word without moving it into another row.*

**Islam** “I have a tick in each column. The first is on the top line and the other is underneath it. I haven't got two together.”

**Sammy** “Both tests use text[i] on the same pass through the loop. The variables a and b get fresh values for every message. The final column is one only when the first two columns of results both contain one.”

**Islam** “What if I remembered the first tick when I moved down to the next message?”

## 1:15–2:20 · Check both rows independently

*Show [Check both rows independently](../../../assets/illustrations/c-workshop/score-series/prompt-words-03-result.svg) on @image1. Read across each row before comparing the last column.*

**Sammy** “Then you'd be answering whether the program as a whole contains both words. Here we want a single statement we can show to the reader. Which one could we show?”

**Islam** “Neither of them. Each line contains only one of the words I asked for.”

**Sammy** “Replace three with The. The second row should now finish with one. Keep the capital T. This version compares the exact spelling and still searches for fragments.”

[Follow the written steps](../../../start/computer-to-c/two-words/03-one-label.md) · [Previous episode](394-sign-or-design.md) · [Next episode](396-split-a-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the two words be on different labels?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the two words be on different labels?

**Episode 395** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep only the labels that occur in both lists of matches.

## 0:00–0:39 · Two lists on the desk

*Islam (@image3) has printed the names containing east. Sammy (@image2) brings a second sheet from the printer.*

**Islam.** Hey Sammy, how many photographs have you got there?

**Sammy.** Three names on my list. How many have you got?

**Islam.** Two. That makes five. I thought we could only put four bookmarks on this thing.

**Sammy.** We can. Would you do me a favour and read me your first one?

**Islam.** East design.

**Sammy.** No, I’ve got nothing here by that name. What’s next?

**Islam.** East sign.

**Sammy.** There it is. We’ve both got it.

## 0:39–1:09 · Pair the sheets

**Screen shot · Office display**

Load [pair-one-label-desk.png](../../../assets/illustrations/office-video/pair-one-label-desk.png) as @image1.

![The matching name is on a different row in each list.](../../../assets/illustrations/office-video/pair-one-label-desk.png)

*Show @image1 on the office monitor. Connect the two highlighted names with a pencil.*

*Islam (@image3) lines up the sheets and draws a pencil line between the identical names.*

**Islam.** Mine’s second on the page. Yours is right at the top.

**Sammy.** Which is why I can’t just go down both lists one line at a time. What would I be comparing on the first line?

**Islam.** East design with east sign. Different. I’d have thrown the right one away.

## 1:09–1:41 · Keep one finger still

**Screen shot · Full-screen insert**

Load [pair-one-label-result.png](../../../assets/illustrations/office-video/pair-one-label-result.png) as @image1.

![A match ends the inner search for that name.](../../../assets/illustrations/office-video/pair-one-label-result.png)

*Cut to @image1 full screen. Keep the left column visible as the right is read.*

*Sammy (@image2) holds one finger against the first sheet and traces the other list with a pen.*

**Sammy.** Hold that name for me while I check every name over here.

**Islam.** So I don’t move until you’ve finished your list?

**Sammy.** Unless I find your name first. Then I can stop straight away and start again with the next one.

**Islam.** Now I can see why you’ve used two different counters.

## 1:41–2:09 · A change of order

*Islam (@image3) turns the second sheet upside down.*

**Islam.** Suppose I printed this one in the opposite order.

**Sammy.** You’d make me do a little more reading. Would you change the answer?

**Islam.** No. I’d still have the same name on both sheets.

**Sammy.** Exactly. We can find it in either order. I’ll let you hold the pen this time.

[Work through the example](../../../start/computer-to-c/two-words/03-one-label.md) · [Previous episode](394-sign-or-design.md) · [Next episode](396-split-a-copy.md) · [Opening series](index.md)

-->
