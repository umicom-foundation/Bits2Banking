<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-approvals/index.md

PURPOSE:
Compare the printer’s reply with the photographer’s approved list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Checking a print order in C

The photographer approved four pictures. The printer sent four back. One of them shows the right entrance on the wrong day. How can you tell?

![Photo 8 has the new sign above the door. Photo 55 shows the same door without it.](../../../assets/illustrations/office-video/approval-check-the-words-desk.png)

1. [Prepare a practice folder](00-files.md) with a plain text editor and a C compiler.
2. [Read the photographer’s note](01-read-the-note.md) and check which photo comes second.
3. Use **Next** to compare the two files. The last two examples create new files. Use a fresh practice folder for them.

The [earlier photo lessons](../match-photos/index.md) explain how we connected a camera label to a photo number. These exercises supply the captions in small text files.

## Read the photographer’s file

Read a second sheet without changing the program and see where the ordering differs.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 485 | [Read the approved captions from a file](01-read-the-note.md) | [Do I need to recompile when a caption changes?](../../../videos/scripts/meet-umicom/485-read-the-note.md) |
| 486 | [Compare two lists in order](02-compare-lists.md) | [Do different rows mean different photographs?](../../../videos/scripts/meet-umicom/486-compare-lists.md) |

## Find out why the lists differ

Look for missing pictures, incorrect wording and a photograph that nobody requested.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 487 | [Look up each approved number in the reply](03-check-the-words.md) | [The entrance is there, so what’s missing?](../../../videos/scripts/meet-umicom/487-check-the-words.md) |
| 488 | [Find photographs nobody requested](04-extra-prints.md) | [How could all four be right and the order still be wrong?](../../../videos/scripts/meet-umicom/488-extra-prints.md) |
| 489 | [Return three counts from a function](05-approved-set.md) | [How many things should we ask the printer to check?](../../../videos/scripts/meet-umicom/489-approved-set.md) |

## Keep the right copy

Refuse an invalid replacement. Save the reply separately and check the order after opening the copy.

| Episode | C lesson | Office conversation |
| --- | --- | --- |
| 490 | [Keep the last readable sheet after a failed replacement](06-last-good-list.md) | [If a new file is rejected, what’s still on my screen?](../../../videos/scripts/meet-umicom/490-last-good-list.md) |
| 491 | [Save a new copy after the labels agree](07-export-captions.md) | [Can I save the printer’s order without changing our list?](../../../videos/scripts/meet-umicom/491-export-captions.md) |
| 492 | [Read back the saved labels and compare every position](08-verify-export.md) | [Did we save the right pictures in the right order?](../../../videos/scripts/meet-umicom/492-verify-export.md) |

[Review a reply from the printer](../../../simple-steps/review-the-printer-copy.md)

## Check the comparison after a change

[Write a test for a C function](../caption-tests/index.md).
