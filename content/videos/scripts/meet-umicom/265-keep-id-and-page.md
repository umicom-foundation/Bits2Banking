<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/265-keep-id-and-page.md

PURPOSE:
Show how to keep the line number when sorting words with sort-words.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# If I sort the words, how do I get back to the file?

**Episode 265** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Move the number with the word

*Islam and Sammy look at `sort-words.c` on the office monitor.*

**Islam** “Sammy, the first word on the screen has a seven beside it. Did you start counting from the other end this time?”

**Sammy** “Open the input file for me. Go down to the last line and read the word there. Where does it appear in the sorted list?”

## 0:25–1:15 · Keep two numbers

*Show [Keep two numbers](../../../assets/illustrations/c-workshop/score-series/lookup-25-trace.svg) on @image1. Trace the last input line to table index zero.*

**Islam** “It's Alignas. That's the first one on the screen. The seven is telling me where to go back to in the original file.”

**Sammy** “Exactly. Before sorting, we put two numbers together. One tells us where to find the spelling in the C11 table. The other tells us which line we read.”

**Islam** “I can see a zero beside Alignas in your diagram. If that's the number in the table, why isn't that what we print?”

## 1:15–2:20 · Read the file references

*Show [Read the file references](../../../assets/illustrations/c-workshop/score-series/lookup-25-result.svg) on @image1. Follow the first printed entry back to line 7.*

**Sammy** “We use that zero to look up the word itself. Then we print the line number we saved alongside it. What do you think would happen if we sorted just the first number?”

**Islam** “The spellings would look right, but the line beside each one could send us back to a completely different word.”

**Sammy** “That's why we move both fields together. Try the input that's already in order. The spellings on the screen should stay exactly where they are. Watch what happens to the numbers beside them.”

[Follow the written steps](../../../start/computer-to-c/lookup/25-keep-id-and-page.md) · [Previous episode](264-check-the-labels.md) · [Next episode](266-pair-the-pages.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why has the right picture got the wrong page?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why has the right picture got the wrong page?

**Episode 265** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy one group of search results and sort each ID together with its page number.

## 0:00–0:33 · Page two

*Sara (@image5) is holding a copy of the guide open at page two. Sammy (@image2) is on the other side of the desk.*

**Sara.** Sammy, I’m going to have to send a correction. I told someone photo seventeen was on page two. Look, it’s thirty.

**Sammy.** Show me how you got seventeen.

**Sara.** I wrote down the three numbers and sorted them. Seventeen comes first. And page two is the first page on my list.

**Sammy.** Can I borrow your scissors for a minute?

## 0:33–1:13 · Cut across the page

**Screen shot · Office display**

Load [proof-keep-id-and-page-desk.png](../../../assets/illustrations/office-video/proof-keep-id-and-page-desk.png) as @image1.

![The strip marked 17 and page 4 moves to the top.](../../../assets/illustrations/office-video/proof-keep-id-and-page-desk.png)

*Show @image1 on the office monitor. Trace both numbers across the display together.*

*Sammy (@image2) draws three horizontal lines. Sara (@image5) cuts the sheet into strips.*

**Sammy.** Would you read the first strip to me?

**Sara.** Thirty, page two. Oh, I know what I’ve done. I moved the thirty down and left the page two where it was.

**Sammy.** Exactly. Now try putting them in order with the two numbers on one strip.

**Sara.** Seventeen first, then thirty, then forty-two.

**Sammy.** Forget the numbers on the left for a second. Read me the pages.

**Sara.** Four, two and five.

## 1:13–1:40 · Move the whole strip

**Screen shot · Full-screen insert**

Load [proof-keep-id-and-page-result.png](../../../assets/illustrations/office-video/proof-keep-id-and-page-result.png) as @image1.

![A look inside the booklet confirms that page 4 shows picture 17.](../../../assets/illustrations/office-video/proof-keep-id-and-page-result.png)

*Cut to @image1 full screen. Let Sara check the print before revealing the caption.*

*Sara (@image5) turns to page four. Sammy (@image2) points to the first result on the screen.*

**Sammy.** What does the back of this photograph say?

**Sara.** Seventeen. So how do I tell the computer to move the whole strip?

**Sammy.** Tell it how big one strip is. In C we’ve called that a label. It holds both numbers.

## 1:40–2:09 · Make the call

*Sara (@image5) picks up the phone. Sammy (@image2) closes the file on his screen.*

**Sara.** Hang on, I still need that list.

**Sammy.** Have a look. You’ve got a copy of the numbers. You can still read them after I’ve closed the guide.

**Sara.** Good. I’ll tell them to turn to page four. And I’ll ask them what number they see before I put the phone down.

[Work through the example](../../../start/computer-to-c/lookup/25-keep-id-and-page.md) · [Previous episode](264-check-the-labels.md) · [Next episode](266-pair-the-pages.md) · [Opening series](index.md)

-->
