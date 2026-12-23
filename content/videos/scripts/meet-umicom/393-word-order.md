<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/393-word-order.md

PURPOSE:
Demonstrate the lesson with message-order.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Does the order of the words matter?

**Episode 393** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the prompt

*Adam and Sammy look at `message-order.c` on the office monitor.*

**Adam** “Sammy, I can remember the words numbers and three from the program we used to calculate the average. Why can't I find them in that order?”

**Sammy** “Look at line six of the average program. Read just the words between the quotation marks. Now put your finger on three and read the next word. What happens if you start at numbers instead?”

## 0:25–1:15 · Read the original prompt

*Show [Read the original prompt](../../../assets/illustrations/c-workshop/score-series/prompt-words-01-trace.svg) on @image1. Underline the last two words of the prompt.*

**Adam** “There's a colon after numbers. I can't go any further. I can see both words, but three comes first in the actual message.”

**Sammy** “A phrase search looks for the characters together in the order you supply. Each call to strstr starts at the beginning of the message and can find its match at a different position. The logical AND operator requires both searches to succeed.”

**Adam** “Why does the last line still give me one when I wrote the search for numbers first?”

## 1:15–2:20 · Compare the three questions

*Show [Compare the three questions](../../../assets/illustrations/c-workshop/score-series/prompt-words-01-result.svg) on @image1. Read the middle result before revealing the last one.*

**Sammy** “Follow the last expression one call at a time. Each call starts at the beginning of the message. Finding numbers doesn't move the starting point for the other call.”

**Adam** “So I've asked two different questions. Is that exact phrase there, and are both of those words somewhere in the message?”

**Sammy** “Try Enter numbers as a phrase. Then look for those words separately. The word three between them matters to the phrase search. Does it prevent either individual search from succeeding?”

[Follow the written steps](../../../start/computer-to-c/two-words/01-word-order.md) · [Previous episode](392-search-the-guide.md) · [Next episode](394-sign-or-design.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Was it east sign or sign east?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Was it east sign or sign east?

**Episode 393** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare one continuous phrase with two separate searches.

## 0:00–0:39 · A label on a print

*Adam (@image4) brings Sammy (@image2) an envelope. He has written sign east on the front.*

**Adam.** Hey Sammy, remember you said to give the new photograph a name we’d remember?

**Sammy.** I do. Looks as though you’ve done it.

**Adam.** Well, I remembered it. The computer didn’t.

**Sammy.** Let me have a look. What did you put on the envelope?

**Adam.** Sign east. It’s a photograph of the sign and it’s at the east entrance.

**Sammy.** Turn the print over for me.

**Adam.** East sign. Oh, for goodness’ sake. Same two words.

## 0:39–1:06 · Move the paper

**Screen shot · Office display**

Load [pair-word-order-desk.png](../../../assets/illustrations/office-video/pair-word-order-desk.png) as @image1.

![The printed name ends where the second word of the request would begin.](../../../assets/illustrations/office-video/pair-word-order-desk.png)

*Show @image1 on the office monitor. Slide the envelope right until sign lines up.*

*Sammy (@image2) lays a narrow strip against the name on the print.*

**Sammy.** If I start with sign here, what comes after it?

**Adam.** Nothing. I’ve run out of paper.

**Sammy.** So I could spend all afternoon moving this along and I’d never get those words to line up.

**Adam.** Give me the scissors a second.

## 1:06–1:43 · Two pieces

**Screen shot · Full-screen insert**

Load [pair-word-order-result.png](../../../assets/illustrations/office-video/pair-word-order-result.png) as @image1.

![Both pieces fit on the same name.](../../../assets/illustrations/office-video/pair-word-order-result.png)

*Cut to @image1 full screen. Pause on the two ones before revealing the last row.*

*Adam (@image4) cuts the strip in two and puts the pieces on the back of the photograph.*

**Adam.** There you are. One piece at this end and the other at that end.

**Sammy.** Keep them there. That’s exactly what I want the program to tell me. Did you find sign? Did you find east?

**Adam.** Yes to both. Do I still have to remember which way round they went?

**Sammy.** No. We’ve asked two separate questions about the same name.

## 1:43–2:11 · The other envelope

*Sammy (@image2) picks up a folder marked east design.*

**Sammy.** Now try your two pieces on this one.

**Adam.** That’s a drawing of the entrance. It’s got nothing to do with a sign.

**Sammy.** Have another look at the last four letters.

**Adam.** Oh, I see them. So how do we tell it I want a sign on its own?

[Work through the example](../../../start/computer-to-c/two-words/01-word-order.md) · [Previous episode](392-search-the-guide.md) · [Next episode](394-sign-or-design.md) · [Opening series](index.md)

-->
