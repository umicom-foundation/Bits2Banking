<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/index.md

PURPOSE:
Use a picture guide to build a small search program for a reception desk.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Finding photographs by caption in C

A visitor remembers seeing the word Lift. The guide has photographs called Lift, Lift lobby and Bay lift. Which pages would you show her? It depends on how much of the caption she remembers.

![Five pages have lift somewhere in the caption](../../../assets/illustrations/office-video/desk-part-of-caption-result.png)

## Before you begin

This part of the C course uses arrays, structures, pointers and functions. If you are new to C, start with [the first lessons](../index.md). For a reminder of the two marks around a group, work through [Finding both lifts](../growing/40-find-captions.md). The input files, reader and search functions are included here.

[Set up your practice folder](00-files.md). Work down the table in order. The programs share the same picture records. Each one has its own source file and compile command.

| Episode | Work through the lesson | Office conversation |
| --- | --- | --- |
| 244 | [Where would the missing caption go?](01-missing-position.md) | [How can two empty answers be different?](../../../videos/scripts/meet-umicom/244-missing-position.md) |
| 245 | [Search empty, single and identical lists](02-empty-guide.md) | [What happens before the first photograph arrives?](../../../videos/scripts/meet-umicom/245-empty-guide.md) |
| 246 | [Does a capital letter change a match?](03-capital-letter.md) | [Why did my phone find only one lift?](../../../videos/scripts/meet-umicom/246-capital-letter.md) |
| 247 | [Give the request and caption the same key](04-same-key.md) | [Can I type LIFT in capitals?](../../../videos/scripts/meet-umicom/247-same-key.md) |
| 248 | [Sort the keys before searching](05-sort-the-keys.md) | [Why did you sort the same list twice?](../../../videos/scripts/meet-umicom/248-sort-the-keys.md) |
| 249 | [Find all three photographs in a longer guide](06-desk-matches.md) | [Can we read the original caption back?](../../../videos/scripts/meet-umicom/249-desk-matches.md) |
| 250 | [List all the repeated headings](07-desk-repeats.md) | [How many captions need a second look?](../../../videos/scripts/meet-umicom/250-desk-repeats.md) |
| 251 | [Find titles that begin with a word](08-desk-prefix.md) | [Should Lift lobby be on the list too?](../../../videos/scripts/meet-umicom/251-desk-prefix.md) |
| 252 | [Look for letters anywhere in a title](09-part-of-caption.md) | [What if Lift is the last word?](../../../videos/scripts/meet-umicom/252-part-of-caption.md) |
| 253 | [Read one complete request from the keyboard](10-read-caption.md) | [Do I really have to type those quotation marks?](../../../videos/scripts/meet-umicom/253-read-caption.md) |
| 254 | [Recover from a mistyped caption](11-try-another.md) | [Why did the next search start halfway through my last question?](../../../videos/scripts/meet-umicom/254-try-another.md) |
| 255 | [Build a search desk for the visitor guide](12-reception-search.md) | [Can I ask a second question without reopening the guide?](../../../videos/scripts/meet-umicom/255-reception-search.md) |

## At the desk

1. [Try three kinds of search](../../../simple-steps/three-caption-requests.md). Check which pages appear and why.
2. [Take two calls](../../../simple-steps/take-two-calls.md). Use the same open guide for both callers.
3. [Compare the range calculation in five languages](13-count-results.md) or [look up a result or message](../../../wiki/caption-lookup.md).

A search should preserve the original spelling and the page number. The examples use printable ASCII captions up to eleven bytes long. A whole caption, the beginning of a caption and a piece of text anywhere inside it are three different requests.

## Comparing two print editions

[Set out both editions](14-compare-editions.md). A caller has an older copy. How do you find the same picture in the new one?

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 256 | [Compare the two editions side by side](15-count-editions.md) | [Can the list change while the total stays the same?](../../../videos/scripts/meet-umicom/256-count-editions.md) |
| 257 | [Find a photograph after its caption changes](16-follow-the-id.md) | [Did we lose picture seventeen?](../../../videos/scripts/meet-umicom/257-follow-the-id.md) |
| 258 | [Compare picture numbers in the same order](17-order-the-ids.md) | [How do we compare two piles without moving the pages?](../../../videos/scripts/meet-umicom/258-order-the-ids.md) |
| 259 | [Walk through two ordered lists](18-compare-piles.md) | [Which picture numbers stayed on the list?](../../../videos/scripts/meet-umicom/259-compare-piles.md) |
| 260 | [Look up the same picture after a reload](19-change-edition.md) | [Can we keep our place when a new guide arrives?](../../../videos/scripts/meet-umicom/260-change-edition.md) |
| 261 | [Keep the current guide when a replacement fails](20-keep-working-guide.md) | [What if the new file uses a number twice?](../../../videos/scripts/meet-umicom/261-keep-working-guide.md) |

[Help a caller with an older guide](../../../simple-steps/compare-print-editions.md).

## Checking a proof with the printer

[Read the message from the printer](21-print-check.md). Trace a repeated number, confirm the labels and compare the pages for a heading.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 262 | [Read the reason and line number](22-read-the-refusal.md) | [How can the third picture be on line four?](../../../videos/scripts/meet-umicom/262-read-the-refusal.md) |
| 263 | [Find both lines with the same ID](23-remember-a-line.md) | [How do I find the first eight without scrolling back?](../../../videos/scripts/meet-umicom/263-remember-a-line.md) |
| 264 | [Check a correction against the original prints](24-check-the-labels.md) | [Will any unused number do?](../../../videos/scripts/meet-umicom/264-check-the-labels.md) |
| 265 | [Sort picture numbers without losing the pages](25-keep-id-and-page.md) | [Why has the right picture got the wrong page?](../../../videos/scripts/meet-umicom/265-keep-id-and-page.md) |
| 266 | [Match pages in the old and new guides](26-pair-the-pages.md) | [Can you tell me where each picture went?](../../../videos/scripts/meet-umicom/266-pair-the-pages.md) |
| 267 | [Compare a heading from the command line](27-answer-the-printer.md) | [Can I check a different heading without changing the program?](../../../videos/scripts/meet-umicom/267-answer-the-printer.md) |

[Answer the next question](../../../simple-steps/answer-a-print-query.md).

## Making a printed index

[Plan the back page](28-printed-index.md). Choose a spelling, group the pages and check the saved index against the book.

| Episode | Written lesson | Office conversation |
| --- | --- | --- |
| 268 | [Choose the printed spelling of a heading](29-choose-a-heading.md) | [Who changed the capital letters in my index?](../../../videos/scripts/meet-umicom/268-choose-a-heading.md) |
| 269 | [Print a comma between page numbers](30-print-the-gaps.md) | [Where do I put the last comma?](../../../videos/scripts/meet-umicom/269-print-the-gaps.md) |
| 270 | [Turn consecutive pages into a range](31-consecutive-pages.md) | [Why can’t we print pages two to five?](../../../videos/scripts/meet-umicom/270-consecutive-pages.md) |
| 271 | [Save a new copy of the index](32-save-an-index.md) | [What happens if I run it twice?](../../../videos/scripts/meet-umicom/271-save-an-index.md) |
| 272 | [Check every line of the saved index](33-check-an-index.md) | [Can two indexes have six lines and still disagree?](../../../videos/scripts/meet-umicom/272-check-an-index.md) |

[Check the back page before printing](../../../simple-steps/print-a-caption-index.md).

## Finding a saved photograph

[Find a bookmarked photo](../bookmarks/index.md). The new guide still has a lift on page 4. Is it the one the reader saved?
