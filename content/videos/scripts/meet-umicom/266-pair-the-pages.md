<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/266-pair-the-pages.md

PURPOSE:
Show how to compare line numbers in two files with line-changes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which word stays on the same line after reversing seven entries?

**Episode 266** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Find the second occurrence by spelling

*Adam and Sammy look at `line-changes.c` on the office monitor.*

**Adam** “Sammy, if I turn this list upside down, will any of the words still be on the same line?”

**Sammy** “Before we run anything, put the first line next to the last one. Now do the same for the second and the third. What's left in the middle?”

## 0:25–1:15 · Trace the middle word

*Show [Trace the middle word](../../../assets/illustrations/c-workshop/score-series/lookup-26-trace.svg) on @image1. Show which number belongs to each file.*

**Adam** “Line four. There's Generic in the middle of both lists. Is the program actually working that out by counting in from the two ends?”

**Sammy** “No. That would give us an answer for this particular arrangement. Have a look at the search inside the loop. What are we comparing?”

**Adam** “We're taking the number for the word in the first file and finding that same number in the second file. So it would work even if I just swapped two lines.”

## 1:15–2:20 · Compare the two orders

*Show [Compare the two orders](../../../assets/illustrations/c-workshop/score-series/lookup-26-result.svg) on @image1. Point to the only unchanged pair.*

**Sammy** “Exactly. For each word we start looking again from the beginning of the second list. Now read the two numbers beside Generic.”

**Adam** “Four and four. All the other pairs are different. If I give it the same file twice, I ought to get matching numbers all the way down.”

**Sammy** “Try that. Then go back to your idea of swapping just two lines in a separate copy. Predict which two pairs should change before you run the comparison. Look for any other differences as well.”

[Follow the written steps](../../../start/computer-to-c/lookup/26-pair-the-pages.md) · [Previous episode](265-keep-id-and-page.md) · [Next episode](267-answer-the-printer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you tell me where each picture went?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you tell me where each picture went?

**Episode 266** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use two positions to compare the old and new page for each picture under a heading.

## 0:00–0:39 · The note in the margin

*Islam (@image3) has stopped at a pencilled zero on the printer’s proof. Sammy (@image2) turns the booklet over.*

**Islam.** Sammy, I’ve been through this twice. Where exactly is page zero?

**Sammy.** You won’t find it. Which photograph are you looking at?

**Islam.** Seventeen. The list says four in the old guide and zero in the new one.

**Sammy.** Read me the heading at the top of the list.

**Islam.** Lift. Ah, we gave seventeen a different name. North lift.

**Sammy.** That’s right. It’s in the booklet, but it no longer comes under this heading.

## 0:39–1:13 · One row together

**Screen shot · Office display**

Load [proof-pair-the-pages-desk.png](../../../assets/illustrations/office-video/proof-pair-the-pages-desk.png) as @image1.

![Both copies put picture 30 on page 2.](../../../assets/illustrations/office-video/proof-pair-the-pages-desk.png)

*Show @image1 on the office monitor. Point at 30 on each side and move both markers.*

*Sammy (@image2) holds a slip in each hand. Islam (@image3) writes two column headings on the board.*

**Sammy.** What number have you got next on your pile?

**Islam.** Thirty.

**Sammy.** Same here. I’ll read out the page on mine and you read yours.

**Islam.** Two and two. So that one hasn’t moved.

**Sammy.** Good. Put both slips aside. What about forty-two?

**Islam.** Five on the old one, four on the new one. I can give that to the printer.

## 1:13–1:38 · One slip left

**Screen shot · Full-screen insert**

Load [proof-pair-the-pages-result.png](../../../assets/illustrations/office-video/proof-pair-the-pages-result.png) as @image1.

![After the original list ends, the revised list still has picture 68.](../../../assets/illustrations/office-video/proof-pair-the-pages-result.png)

*Cut to @image1 full screen. Read the bottom row from left to right.*

*Sammy (@image2) shows his empty hand. Islam (@image3) holds up a last photograph.*

**Sammy.** Are we finished?

**Islam.** You are. I’ve still got sixty-eight. It’s on page ten.

**Sammy.** Then what do you put in my column?

**Islam.** A zero. I think I’d better write what that means underneath the table.

## 1:38–2:14 · Read it back

*Islam (@image3) reads the new note to Sammy (@image2).*

**Islam.** Zero means the photograph doesn’t appear under this heading in that edition.

**Sammy.** Lovely. Can I give you a little test before we send it? What would the row look like if we went back to seventeen and read the booklets the other way round?

**Islam.** I’d put zero first and four second. I’ll put the dates of the editions above those columns as well.

[Work through the example](../../../start/computer-to-c/lookup/26-pair-the-pages.md) · [Previous episode](265-keep-id-and-page.md) · [Next episode](267-answer-the-printer.md) · [Opening series](index.md)

-->
