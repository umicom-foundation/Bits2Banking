<!--
Umicom Bits2Banking
File: content/wiki/photo-bookmarks.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the source bookmark programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | Read a line, check its ending and distinguish an empty line from the end of the file. The reader consumes the rest of an overlong line before returning. |
| [listing.h](../labs/native/score-series/listing.h) · [listing.c](../labs/native/score-series/listing.c) | Keep the line count with the array of strings. Look for an exact match and record a line number only when there is one match. |
| [source-mark.h](../labs/native/score-series/source-mark.h) · [source-mark.c](../labs/native/score-series/source-mark.c) | Copy the source name and the statement. Compare the name before trying to locate the text in another listing. |
| [line-choice.h](../labs/native/score-series/line-choice.h) · [line-choice.c](../labs/native/score-series/line-choice.c) | Read each digit and check the limit before multiplying by ten. Keep a proposed sequence separate until every line has been accepted. |
| [mark-file.h](../labs/native/score-series/mark-file.h) · [mark-file.c](../labs/native/score-series/mark-file.c) | Create a new file for a bookmark and check the result of closing it. When reading, require two complete fields and the end of the file. |
| [jump-list.h](../labs/native/score-series/jump-list.h) · [jump-list.c](../labs/native/score-series/jump-list.c) | Use the count to recognise an empty history. Check a new line before discarding any forward entries. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [273. Find the division after inserting a blank line](../start/computer-to-c/bookmarks/01-wrong-bookmark.md) | `gcc -std=c17 -Wall -Wextra shifted-statement.c -o shifted-statement` |
| [274. Convert a line number to an array index](../start/computer-to-c/bookmarks/02-page-before-index.md) | `gcc -std=c17 -Wall -Wextra line-subscript.c -o line-subscript` |
| [275. Copy the text before reading another file](../start/computer-to-c/bookmarks/03-read-a-mark.md) | `gcc -std=c17 -Wall -Wextra copy-statement.c bounded.c listing.c -o copy-statement` |
| [276. Find the saved statement in a revised program](../start/computer-to-c/bookmarks/04-find-the-print.md) | `gcc -std=c17 -Wall -Wextra find-statement.c bounded.c listing.c -o find-statement` |
| [277. Display the line you actually found](../start/computer-to-c/bookmarks/05-return-a-page.md) | `gcc -std=c17 -Wall -Wextra show-statement.c bounded.c listing.c -o show-statement` |
| [278. Handle two identical statements](../start/computer-to-c/bookmarks/06-read-the-changes.md) | `gcc -std=c17 -Wall -Wextra ambiguous-line.c bounded.c listing.c -o ambiguous-line` |
| [279. Distinguish a missing statement from a file error](../start/computer-to-c/bookmarks/07-missing-print.md) | `gcc -std=c17 -Wall -Wextra absent-statement.c bounded.c listing.c -o absent-statement` |
| [280. Keep the source name with the statement](../start/computer-to-c/bookmarks/08-which-guide.md) | `gcc -std=c17 -Wall -Wextra source-label.c bounded.c listing.c source-mark.c -o source-label` |
| [281. Read a complete decimal line number](../start/computer-to-c/bookmarks/09-whole-number.md) | `gcc -std=c17 -Wall -Wextra parse-line-number.c bounded.c line-choice.c -o parse-line-number` |
| [282. Choose a source line at the keyboard](../start/computer-to-c/bookmarks/10-ask-for-photo.md) | `gcc -std=c17 -Wall -Wextra read-line-number.c bounded.c listing.c line-choice.c -o read-line-number` |
| [283. Read selected lines in a specified order](../start/computer-to-c/bookmarks/11-saved-order.md) | `gcc -std=c17 -Wall -Wextra read-selections.c bounded.c listing.c line-choice.c -o read-selections` |
| [284. Move a bookmark between two versions](../start/computer-to-c/bookmarks/12-move-a-bookmark.md) | `gcc -std=c17 -Wall -Wextra move-selection.c bounded.c listing.c line-choice.c source-mark.c -o move-selection` |
| [285. Save a source bookmark as two lines](../start/computer-to-c/bookmarks/14-save-one-mark.md) | `gcc -std=c17 -Wall -Wextra write-division.c bounded.c listing.c source-mark.c mark-file.c -o write-division` |
| [286. Read the saved label and text](../start/computer-to-c/bookmarks/15-read-one-mark.md) | `gcc -std=c17 -Wall -Wextra read-division.c bounded.c listing.c source-mark.c mark-file.c -o read-division` |
| [287. Check for an unexpected third line](../start/computer-to-c/bookmarks/16-one-more-read.md) | `gcc -std=c17 -Wall -Wextra reject-extra.c bounded.c listing.c source-mark.c mark-file.c -o reject-extra` |
| [288. Keep the earlier mark when a read fails](../start/computer-to-c/bookmarks/17-validate-the-note.md) | `gcc -std=c17 -Wall -Wextra protect-mark.c bounded.c listing.c source-mark.c mark-file.c -o protect-mark` |
| [289. Open one saved statement in two versions](../start/computer-to-c/bookmarks/18-reopen-photo.md) | `gcc -std=c17 -Wall -Wextra open-division.c bounded.c listing.c source-mark.c mark-file.c -o open-division` |
| [290. Check the reply and the destination](../start/computer-to-c/bookmarks/19-check-replies.md) | `gcc -std=c17 -Wall -Wextra check-destination.c bounded.c listing.c source-mark.c mark-file.c -o check-destination` |
| [291. Read the two exits from the average program](../start/computer-to-c/bookmarks/20-read-the-walk.md) | `gcc -std=c17 -Wall -Wextra trace-returns.c bounded.c listing.c line-choice.c -o trace-returns` |
| [292. Report the row with the invalid request](../start/computer-to-c/bookmarks/21-locate-a-bad-stop.md) | `gcc -std=c17 -Wall -Wextra request-error.c bounded.c line-choice.c -o request-error` |
| [293. Use the last place in a request array](../start/computer-to-c/bookmarks/22-eight-stops.md) | `gcc -std=c17 -Wall -Wextra last-request.c bounded.c line-choice.c -o last-request` |
| [294. Keep all earlier requests after a bad row](../start/computer-to-c/bookmarks/23-keep-the-walk.md) | `gcc -std=c17 -Wall -Wextra keep-sequence.c bounded.c line-choice.c -o keep-sequence` |
| [295. Match several statements after one edit](../start/computer-to-c/bookmarks/24-print-the-itinerary.md) | `gcc -std=c17 -Wall -Wextra map-lines.c bounded.c listing.c line-choice.c -o map-lines` |
| [296. Save and reopen a reversed sequence](../start/computer-to-c/bookmarks/25-save-the-return.md) | `gcc -std=c17 -Wall -Wextra reverse-requests.c bounded.c line-choice.c -o reverse-requests` |
| [297. Go back to the previous source line](../start/computer-to-c/bookmarks/27-last-view.md) | `gcc -std=c17 -Wall -Wextra back-one.c jump-list.c -o back-one` |
| [298. Recognise an empty history](../start/computer-to-c/bookmarks/28-empty-view.md) | `gcc -std=c17 -Wall -Wextra first-jump.c jump-list.c -o first-jump` |
| [299. Decide when Back and Forward are available](../start/computer-to-c/bookmarks/29-edge-buttons.md) | `gcc -std=c17 -Wall -Wextra jump-edges.c jump-list.c -o jump-edges` |
| [300. Avoid an immediate duplicate in the history](../start/computer-to-c/bookmarks/30-same-again.md) | `gcc -std=c17 -Wall -Wextra same-line.c bounded.c line-choice.c jump-list.c -o same-line` |
| [301. Choose a new line after going back](../start/computer-to-c/bookmarks/31-new-direction.md) | `gcc -std=c17 -Wall -Wextra replace-forward.c jump-list.c -o replace-forward` |
| [302. Keep the four most recent selections](../start/computer-to-c/bookmarks/32-recent-four.md) | `gcc -std=c17 -Wall -Wextra four-lines.c bounded.c line-choice.c jump-list.c -o four-lines` |
| [303. Keep separate histories for two versions](../start/computer-to-c/bookmarks/33-second-desk.md) | `gcc -std=c17 -Wall -Wextra two-histories.c jump-list.c listing.c bounded.c -o two-histories` |
| [304. Jump to a line typed at the terminal](../start/computer-to-c/bookmarks/34-open-a-visit.md) | `gcc -std=c17 -Wall -Wextra type-jump.c bounded.c listing.c line-choice.c jump-list.c -o type-jump` |
| [305. Keep Forward after a refused jump](../start/computer-to-c/bookmarks/35-protect-forward.md) | `gcc -std=c17 -Wall -Wextra keep-forward.c jump-list.c -o keep-forward` |
| [306. Start a new history at a saved statement](../start/computer-to-c/bookmarks/36-resume-the-strip.md) | `gcc -std=c17 -Wall -Wextra resume-division.c bounded.c listing.c source-mark.c mark-file.c jump-list.c -o resume-division` |
| [307. Replay a list of selections](../start/computer-to-c/bookmarks/37-replay-the-walk.md) | `gcc -std=c17 -Wall -Wextra replay-jumps.c bounded.c line-choice.c jump-list.c -o replay-jumps` |
| [308. Navigate the source from a terminal](../start/computer-to-c/bookmarks/38-photo-console.md) | `gcc -std=c17 -Wall -Wextra line-browser.c bounded.c listing.c line-choice.c jump-list.c -o line-browser` |
| [309. Save the current selection after Back](../start/computer-to-c/bookmarks/40-which-visit.md) | `gcc -std=c17 -Wall -Wextra select-current.c bounded.c listing.c source-mark.c jump-list.c -o select-current` |
| [310. Check that a second save leaves the first file intact](../start/computer-to-c/bookmarks/41-keep-the-door.md) | `gcc -std=c17 -Wall -Wextra save-once.c bounded.c listing.c source-mark.c mark-file.c -o save-once` |
| [311. Leave the cursor alone if a saved statement is absent](../start/computer-to-c/bookmarks/42-reopen-at-reception.md) | `gcc -std=c17 -Wall -Wextra resume-check.c bounded.c listing.c source-mark.c mark-file.c jump-list.c -o resume-check` |
| [312. Save a line and reopen it in a new run](../start/computer-to-c/bookmarks/43-bookmark-viewer.md) | `gcc -std=c17 -Wall -Wextra source-session.c bounded.c listing.c source-mark.c mark-file.c line-choice.c jump-list.c -o source-session` |

[All source bookmark lessons](../start/computer-to-c/bookmarks/index.md)

<!-- The original description is retained with the earlier lesson below.

Distinguish page numbers, photo IDs, list positions and unsuccessful bookmark searches.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Photograph bookmarks

| Term | What it identifies | Example |
| --- | --- | --- |
| Collection | The guide series that assigns the IDs | Reception and Studio can each have a 17. |
| Edition | A particular arrangement of those pictures | The pocket guide includes fewer photographs. |
| ID | One photograph within its own collection | Reception 17 is the north lift. |
| Page | Where a photograph appears in this edition | The revision puts 17 on page 3. |
| Index in a C array | How many positions to move from the start | Page 3 uses index 2. |
| Stop | When the reader wants a photograph | Two stops can refer to one photo. |

## Which reply did you get?

- **Check the number** means the text did not fit this guide’s format. Read the last character again.
- **No matching picture** means the number was valid and the guide opened. Check which edition you are using.
- **Different guide** means you selected another collection. Find the correct series before searching again.
- **No such original page** refers to the earlier edition even if the revised one has more pages.
- **Cannot search** means the file itself needs attention. Check the path or inspect the reported issue. A rejected guide cannot establish that a photo is missing.

## How long does a bookmark last?

The copy in `struct PhotoMark` outlives the open album while that variable is still in scope. A local variable alone will not save the bookmark for tomorrow. A pointer returned by `album_find` depends on the original album remaining available and unchanged.

[Read the old bookmark](../simple-steps/recover-a-bookmark.md) · [Return to the lessons](../start/computer-to-c/bookmarks/index.md)

-->
