<!--
Umicom Bits2Banking
File: content/start/computer-to-c/match-photos/index.md

PURPOSE:
Teach lookup exercises in C with worked examples and annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a lesson by number in the C outline

Lesson 50 is the fourth entry in this extract. Why would an array index of 50 take you outside it? Follow a lesson number from the printed outline into a C structure, then find it in a file.

**Start here** · [Prepare the lookup exercises](00-files.md) · [Read a lesson number from the C outline](01-number-on-the-back.md)

## Lessons and practice

### Keep the number and title together

Build an array and trace the first successful lookup.

| Lesson | Video script |
| --- | --- |
| [01. Read a lesson number from the C outline](01-number-on-the-back.md) | [Episode 461](../../../videos/scripts/meet-umicom/461-number-on-the-back.md) |
| [02. Put the number and title in a structure](02-caption-card.md) | [Episode 462](../../../videos/scripts/meet-umicom/462-caption-card.md) |
| [03. Distinguish a lesson number from an array index](03-four-caption-cards.md) | [Episode 463](../../../videos/scripts/meet-umicom/463-four-caption-cards.md) |
| [04. Follow a linear search](04-find-one-print.md) | [Episode 464](../../../videos/scripts/meet-umicom/464-find-one-print.md) |



### Read a complete course entry

Search the titles, prevent duplicate numbers and read a result through a pointer.

| Lesson | Video script |
| --- | --- |
| [05. Find every title containing the same text](05-both-entrances.md) | [Episode 465](../../../videos/scripts/meet-umicom/465-both-entrances.md) |
| [06. Refuse a repeated lesson number](06-conflicting-cards.md) | [Episode 466](../../../videos/scripts/meet-umicom/466-conflicting-cards.md) |
| [07. Use a pointer returned by a search](07-borrow-a-card.md) | [Episode 467](../../../videos/scripts/meet-umicom/467-borrow-a-card.md) |
| [08. Read a numbered title with spaces](08-album-caption.md) | [Episode 468](../../../videos/scripts/meet-umicom/468-album-caption.md) |



### Look up a number from the keyboard

Load a file, check a request and trace the match back to the editor.

| Lesson | Video script |
| --- | --- |
| [09. Load four entries from the outline file](09-read-the-guide.md) | [Episode 469](../../../videos/scripts/meet-umicom/469-read-the-guide.md) |
| [10. Validate a number before looking it up](10-number-request.md) | [Episode 470](../../../videos/scripts/meet-umicom/470-number-request.md) |
| [11. Look up a lesson at the keyboard](11-ask-for-a-print.md) | [Episode 471](../../../videos/scripts/meet-umicom/471-ask-for-a-print.md) |
| [12. Compare a copy with a pointer to a row](12-keep-the-caption.md) | [Episode 472](../../../videos/scripts/meet-umicom/472-keep-the-caption.md) |
| [13. Trace a match back to its file row](13-trace-the-print.md) | [Episode 473](../../../videos/scripts/meet-umicom/473-trace-the-print.md) |



### Check each input row

Measure the fields, keep the last valid record and locate a duplicate.

| Lesson | Video script |
| --- | --- |
| [14. Measure the number and title fields](14-read-one-sleeve.md) | [Episode 474](../../../videos/scripts/meet-umicom/474-read-one-sleeve.md) |
| [15. Keep the last complete entry](15-correct-a-sleeve.md) | [Episode 475](../../../videos/scripts/meet-umicom/475-correct-a-sleeve.md) |
| [16. Locate a duplicate number in a file](16-two-sleeves.md) | [Episode 476](../../../videos/scripts/meet-umicom/476-two-sleeves.md) |
| [17. Keep the order of the input file](17-original-sheet.md) | [Episode 477](../../../videos/scripts/meet-umicom/477-original-sheet.md) |



### Select the requested entries

Check each pair and arrange a list without disturbing the original.

| Lesson | Video script |
| --- | --- |
| [18. Check a title against its lesson number](18-compare-the-label.md) | [Episode 478](../../../videos/scripts/meet-umicom/478-compare-the-label.md) |
| [19. Find every requested lesson that is missing](19-check-the-set.md) | [Episode 479](../../../videos/scripts/meet-umicom/479-check-the-set.md) |
| [20. Display titles in the requested order](20-caption-the-report.md) | [Episode 480](../../../videos/scripts/meet-umicom/480-caption-the-report.md) |



### Verify the whole extract

Distinguish a changed title from a change of order. Check length and sequence.

| Lesson | Video script |
| --- | --- |
| [21. Find two titles attached to the wrong numbers](21-swapped-numbers.md) | [Episode 481](../../../videos/scripts/meet-umicom/481-swapped-numbers.md) |
| [22. Locate the first difference in order](22-check-the-backs.md) | [Episode 482](../../../videos/scripts/meet-umicom/482-check-the-backs.md) |
| [23. Check a complete title instead of its beginning](23-approved-wording.md) | [Episode 483](../../../videos/scripts/meet-umicom/483-approved-wording.md) |
| [24. Verify the complete course extract](24-meeting-labels.md) | [Episode 484](../../../videos/scripts/meet-umicom/484-meeting-labels.md) |

[Check the numbers and titles in a C course extract](../../../simple-steps/match-the-sleeves.md)

## Check your understanding

When does finding the correct number still leave you with an incorrect title?

[File and compiler reference](../../../wiki/match-photos.md) · [Continue with Compare two files of lesson titles](../photo-approvals/index.md)

<!-- The original description is retained with the earlier lesson below.

Find captions for four prints and check them against a separate note.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Matching photo numbers to captions in C

Which photograph shows the east entrance? Two cameras recorded the same meeting time. Two photographs in the guide have the caption East entry. Turn over the print and you will find something more useful than either clue.

![Photo 8 shows the entrance and photo 44 shows the lift lobby](../../../assets/illustrations/office-video/match-swapped-numbers-desk.png)

1. [Set up a practice folder](00-files.md). You need a C compiler and a text editor.
2. [Read the number on the back](01-number-on-the-back.md). Type the short program and change just one number.
3. Follow **Next** for the remaining examples. Each office conversation uses the same photographs as its lesson.

The [earlier report](../print-report/index.md) explains how the two clocks were corrected. You can start here with the supplied files. If arrays are new to you, draw the four cards in the third lesson and move them by hand before changing the program.

## Find one photograph

Turn a print over, make a caption card and search a small array.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 461 | [Read the number on the back of a photograph](01-number-on-the-back.md) | [Which ten o’clock picture shows the entrance?](../../../videos/scripts/meet-umicom/461-number-on-the-back.md) |
| 462 | [Keep a number and its caption in one structure](02-caption-card.md) | [How do I keep the number and the words together?](../../../videos/scripts/meet-umicom/462-caption-card.md) |
| 463 | [Tell an array position from a photo number](03-four-caption-cards.md) | [Where is photo forty four in a tray of four prints?](../../../videos/scripts/meet-umicom/463-four-caption-cards.md) |
| 464 | [Search the cards one at a time](04-find-one-print.md) | [How do I get the computer to look for me?](../../../videos/scripts/meet-umicom/464-find-one-print.md) |

## Which answer can you trust?

Look for repeated words, conflicting numbers and a result that belongs to the album.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 465 | [Find every card with the same caption](05-both-entrances.md) | [Why have I got two pictures of the same entrance?](../../../videos/scripts/meet-umicom/465-both-entrances.md) |
| 466 | [Check that a photo number identifies one card](06-conflicting-cards.md) | [What if two different pictures both say forty four?](../../../videos/scripts/meet-umicom/466-conflicting-cards.md) |
| 467 | [Return a pointer to the matching card](07-borrow-a-card.md) | [Can I see the card you found?](../../../videos/scripts/meet-umicom/467-borrow-a-card.md) |
| 468 | [Find the caption in the existing photo album](08-album-caption.md) | [Do I need to write another search for the full guide?](../../../videos/scripts/meet-umicom/468-album-caption.md) |

## Use the guide

Open a file, take requests at the keyboard and keep a copy of an answer.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 469 | [Open the caption guide from a file](09-read-the-guide.md) | [Can we use the list we’ve already typed?](../../../videos/scripts/meet-umicom/469-read-the-guide.md) |
| 470 | [Check a photo number before looking it up](10-number-request.md) | [What’s wrong with typing 44A?](../../../videos/scripts/meet-umicom/470-number-request.md) |
| 471 | [Look up a number from the keyboard](11-ask-for-a-print.md) | [Can I look up another photo without starting again?](../../../videos/scripts/meet-umicom/471-ask-for-a-print.md) |
| 472 | [Keep the page and caption together](12-keep-the-caption.md) | [Is photo 44 on page 44?](../../../videos/scripts/meet-umicom/472-keep-the-caption.md) |

## Read the labels

Follow an original line through a change of order. Read both parts of a sleeve label.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 473 | [Trace a print back to the original list](13-trace-the-print.md) | [Which print was third when we started?](../../../videos/scripts/meet-umicom/473-trace-the-print.md) |
| 474 | [Read a camera label and a photo number](14-read-one-sleeve.md) | [Where did the number 44 come from?](../../../videos/scripts/meet-umicom/474-read-one-sleeve.md) |
| 475 | [Keep the last complete reading](15-correct-a-sleeve.md) | [What if I copy only half the label?](../../../videos/scripts/meet-umicom/475-correct-a-sleeve.md) |
| 476 | [Detect a label that cannot identify one print](16-two-sleeves.md) | [Can the same camera take two photos in a minute?](../../../videos/scripts/meet-umicom/476-two-sleeves.md) |

## Put the captions in order

Check every label against the original sheet before displaying the meeting copy.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 477 | [Read the numbered sheet in its original order](17-original-sheet.md) | [How do I know I have the whole list?](../../../videos/scripts/meet-umicom/477-original-sheet.md) |
| 478 | [Check each original label before taking its number](18-compare-the-label.md) | [What if the two lists have the same length but a different order?](../../../videos/scripts/meet-umicom/478-compare-the-label.md) |
| 479 | [Check that every requested print has a caption](19-check-the-set.md) | [What happens if just one photo has no caption?](../../../videos/scripts/meet-umicom/479-check-the-set.md) |
| 480 | [Put the captions in meeting order](20-caption-the-report.md) | [Which ten o’clock picture shows the entrance?](../../../videos/scripts/meet-umicom/480-caption-the-report.md) |

## Check the actual prints

Try two good numbers in the wrong places and use a separate note to find both mistakes.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 481 | [Spot a mistake that passes every lookup](21-swapped-numbers.md) | [Can both lookups succeed and both captions be wrong?](../../../videos/scripts/meet-umicom/481-swapped-numbers.md) |
| 482 | [Compare the numbers with a separate note](22-check-the-backs.md) | [How do we find both mistakes in one pass?](../../../videos/scripts/meet-umicom/482-check-the-backs.md) |
| 483 | [Compare the complete caption with approved wording](23-approved-wording.md) | [Is Lift short for Lift lobby?](../../../videos/scripts/meet-umicom/483-approved-wording.md) |
| 484 | [Check the complete set against the signed sheet](24-meeting-labels.md) | [Are these the four labels we agreed to print?](../../../videos/scripts/meet-umicom/484-meeting-labels.md) |

[Check the four labels](../../../simple-steps/match-the-sleeves.md)

## When the printer sends the list back

[Compare two caption files](../photo-approvals/index.md).

-->
