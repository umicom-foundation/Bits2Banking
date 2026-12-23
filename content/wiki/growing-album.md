<!--
Umicom Bits2Banking
File: content/wiki/growing-album.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the array and search programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [score-pair.h](../labs/native/score-series/score-pair.h) · [score-pair.c](../labs/native/score-series/score-pair.c) | Read the position and score separately. Assign the pair only when both numbers and the intervening comma are valid. |
| [result-list.h](../labs/native/score-series/result-list.h) · [result-list.c](../labs/native/score-series/result-list.c) | Keep the count, capacity and pointer together. Follow the checks before the call that reserves storage, then identify the first write to the array. |
| [sample-list.h](../labs/native/score-series/sample-list.h) · [sample-list.c](../labs/native/score-series/sample-list.c) | Start each exercise with a fresh list. Notice how the helper releases the list if it cannot prepare all the requested entries. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | This reader consumes a complete line, even when it rejects one that is too long. Look up the return codes before following the loop. |
| [list-file.h](../labs/native/score-series/list-file.h) · [list-file.c](../labs/native/score-series/list-file.c) | Read into a separate list first. On output, check the close operation and reopen the new file to compare each saved field. |
| [list-copy.h](../labs/native/score-series/list-copy.h) · [list-copy.c](../labs/native/score-series/list-copy.c) | Copy each record into independent storage. Apply both additions there before replacing the original list. |
| [list-remove.h](../labs/native/score-series/list-remove.h) · [list-remove.c](../labs/native/score-series/list-remove.c) | Save the selected record, move the following records left and reduce the count. The allocation remains available. |
| [call-index.h](../labs/native/score-series/call-index.h) · [call-index.c](../labs/native/score-series/call-index.c) | Keep each name with its original call number. Sort a copy so you can still read the calls in their original order. |
| [name-range.h](../labs/native/score-series/name-range.h) · [name-range.c](../labs/native/score-series/name-range.c) | Compare the name in the middle with the requested name. The two searches differ in what they do when those names agree. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [201. Check whether an array is full](../start/computer-to-c/growing/01-four-places.md) | `gcc -std=c17 -Wall -Wextra full-array.c -o full-array` |
| [202. Write the last available element](../start/computer-to-c/growing/02-last-place.md) | `gcc -std=c17 -Wall -Wextra last-element.c -o last-element` |
| [203. Check for a repeated position](../start/computer-to-c/growing/03-same-number.md) | `gcc -std=c17 -Wall -Wextra duplicate-first.c -o duplicate-first` |
| [204. Validate a new position and score](../start/computer-to-c/growing/04-accept-photo.md) | `gcc -std=c17 -Wall -Wextra parse-next.c score-pair.c -o parse-next` |
| [205. Keep a proposed result separate](../start/computer-to-c/growing/05-loose-print.md) | `gcc -std=c17 -Wall -Wextra pending-result.c score-pair.c -o pending-result` |
| [206. Copy the records into a larger array](../start/computer-to-c/growing/06-larger-proof.md) | `gcc -std=c17 -Wall -Wextra copy-to-four.c score-pair.c -o copy-to-four` |
| [207. Request space while the program runs](../start/computer-to-c/growing/07-request-space.md) | `gcc -std=c17 -Wall -Wextra allocate-four.c score-pair.c -o allocate-four` |
| [208. Check the number of bytes before multiplying](../start/computer-to-c/growing/08-measure-room.md) | `gcc -std=c17 -Wall -Wextra result-bytes.c score-pair.c -o result-bytes` |
| [209. Resize an allocated array](../start/computer-to-c/growing/09-resize-copy.md) | `gcc -std=c17 -Wall -Wextra resize-three.c score-pair.c -o resize-three` |
| [210. Plan the next capacity](../start/computer-to-c/growing/10-plan-space.md) | `gcc -std=c17 -Wall -Wextra capacity-plan.c -o capacity-plan` |
| [211. Reserve space without adding a score](../start/computer-to-c/growing/11-reserve-only.md) | `gcc -std=c17 -Wall -Wextra reserve-results.c score-pair.c result-list.c -o reserve-results` |
| [212. Add a fifth score to the list](../start/computer-to-c/growing/12-add-fifth.md) | `gcc -std=c17 -Wall -Wextra append-result.c score-pair.c result-list.c sample-list.c -o append-result` |
| [213. Insert a record between two rows](../start/computer-to-c/growing/13-insert-before.md) | `gcc -std=c17 -Wall -Wextra open-gap.c score-pair.c result-list.c sample-list.c -o open-gap` |
| [214. Find the same position after a change](../start/computer-to-c/growing/14-borrow-again.md) | `gcc -std=c17 -Wall -Wextra locate-again.c score-pair.c result-list.c sample-list.c -o locate-again` |
| [215. Try a request outside the permitted range](../start/computer-to-c/growing/15-refuse-space.md) | `gcc -std=c17 -Wall -Wextra refuse-reserve.c score-pair.c result-list.c sample-list.c -o refuse-reserve` |
| [216. Check the contents after a refusal](../start/computer-to-c/growing/16-unchanged-book.md) | `gcc -std=c17 -Wall -Wextra check-refusal.c score-pair.c result-list.c sample-list.c -o check-refusal` |
| [217. Add a result from the keyboard](../start/computer-to-c/growing/17-ask-photo.md) | `gcc -std=c17 -Wall -Wextra type-extra.c score-pair.c result-list.c sample-list.c bounded.c -o type-extra` |
| [218. Read five scores from a CSV file](../start/computer-to-c/growing/18-read-five.md) | `gcc -std=c17 -Wall -Wextra read-five.c score-pair.c result-list.c bounded.c list-file.c -o read-five` |
| [219. Keep the open list when a file fails](../start/computer-to-c/growing/19-keep-open.md) | `gcc -std=c17 -Wall -Wextra preserve-open.c score-pair.c result-list.c bounded.c list-file.c -o preserve-open` |
| [220. Write a sixth result to a new file](../start/computer-to-c/growing/20-save-six.md) | `gcc -std=c17 -Wall -Wextra save-six.c score-pair.c result-list.c bounded.c list-file.c -o save-six` |
| [221. Compare two lists after reading them back](../start/computer-to-c/growing/21-proof-values.md) | `gcc -std=c17 -Wall -Wextra compare-six.c score-pair.c result-list.c bounded.c list-file.c -o compare-six` |
| [222. Give a draft its own array](../start/computer-to-c/growing/22-independent-draft.md) | `gcc -std=c17 -Wall -Wextra independent-results.c score-pair.c result-list.c sample-list.c list-copy.c -o independent-results` |
| [223. Accept two additions together](../start/computer-to-c/growing/23-two-arrivals.md) | `gcc -std=c17 -Wall -Wextra two-results.c score-pair.c result-list.c sample-list.c list-copy.c -o two-results` |
| [224. Calculate the mean from the current count](../start/computer-to-c/growing/24-handover-guide.md) | `gcc -std=c17 -Wall -Wextra seven-mean.c score-pair.c result-list.c bounded.c list-file.c list-copy.c -o seven-mean` |
| [225. Shorten the active part of the list](../start/computer-to-c/growing/27-shorter-list.md) | `gcc -std=c17 -Wall -Wextra shorter-results.c score-pair.c result-list.c sample-list.c -o shorter-results` |
| [226. Close a gap in the middle of an array](../start/computer-to-c/growing/28-close-gap.md) | `gcc -std=c17 -Wall -Wextra close-result-gap.c score-pair.c result-list.c sample-list.c list-remove.c -o close-result-gap` |
| [227. Find a position before taking out a row](../start/computer-to-c/growing/29-select-picture.md) | `gcc -std=c17 -Wall -Wextra take-position.c score-pair.c result-list.c sample-list.c list-remove.c -o take-position` |
| [228. Reuse space after a removal](../start/computer-to-c/growing/30-space-for-ramp.md) | `gcc -std=c17 -Wall -Wextra reuse-element.c score-pair.c result-list.c sample-list.c list-remove.c -o reuse-element` |
| [229. Restore a removed row at its earlier index](../start/computer-to-c/growing/31-put-it-back.md) | `gcc -std=c17 -Wall -Wextra restore-result.c score-pair.c result-list.c sample-list.c list-remove.c -o restore-result` |
| [230. Check every removal position](../start/computer-to-c/growing/32-check-positions.md) | `gcc -std=c17 -Wall -Wextra remove-cases.c score-pair.c result-list.c sample-list.c list-remove.c -o remove-cases` |
| [231. Compare two C function names](../start/computer-to-c/growing/34-compare-captions.md) | `gcc -std=c17 -Wall -Wextra compare-calls.c -o compare-calls` |
| [232. Give each call its own number](../start/computer-to-c/growing/35-page-slips.md) | `gcc -std=c17 -Wall -Wextra call-order.c call-index.c -o call-order` |
| [233. Insert names into a sorted array](../start/computer-to-c/growing/36-file-the-slips.md) | `gcc -std=c17 -Wall -Wextra insert-call.c call-index.c -o insert-call` |
| [234. Give equal names a predictable order](../start/computer-to-c/growing/37-two-lifts.md) | `gcc -std=c17 -Wall -Wextra order-equal.c call-index.c -o order-equal` |
| [235. Rebuild the index after a source change](../start/computer-to-c/growing/38-refresh-slips.md) | `gcc -std=c17 -Wall -Wextra rebuild-calls.c call-index.c -o rebuild-calls` |
| [236. Read the source order beside its index](../start/computer-to-c/growing/39-desk-index.md) | `gcc -std=c17 -Wall -Wextra show-index.c call-index.c -o show-index` |
| [237. Find every call with the same name](../start/computer-to-c/growing/41-every-lift.md) | `gcc -std=c17 -Wall -Wextra find-output.c call-index.c -o find-output` |
| [238. Find repeated names in adjacent rows](../start/computer-to-c/growing/42-neighbouring-slips.md) | `gcc -std=c17 -Wall -Wextra next-name.c call-index.c -o next-name` |
| [239. Count each distinct name once](../start/computer-to-c/growing/43-caption-groups.md) | `gcc -std=c17 -Wall -Wextra count-names.c call-index.c -o count-names` |
| [240. Ask bsearch for one matching call](../start/computer-to-c/growing/44-one-answer.md) | `gcc -std=c17 -Wall -Wextra one-call.c call-index.c -o one-call` |
| [241. Find the first possible match](../start/computer-to-c/growing/45-left-edge.md) | `gcc -std=c17 -Wall -Wextra first-call.c call-index.c name-range.c -o first-call` |
| [242. Return the whole range of matches](../start/computer-to-c/growing/46-both-edges.md) | `gcc -std=c17 -Wall -Wextra matching-calls.c call-index.c name-range.c -o matching-calls` |
| [243. Check a binary search against a direct scan](../start/computer-to-c/growing/47-check-captions.md) | `gcc -std=c17 -Wall -Wextra check-call-search.c call-index.c name-range.c -o check-call-search` |

[All array and search lessons](../start/computer-to-c/growing/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain the photograph reader and album messages and show where to resume.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# When a photograph won’t go into the guide

Start with the line you saw on the screen. The examples use a new file for each saved proof.

| Message | What to check | Try this next |
| --- | --- | --- |
| Sheet full | All four places in the original sheet are occupied. | [Make a larger proof](../start/computer-to-c/growing/06-larger-proof.md). |
| Check title | Look for an empty title, a space at either end or more than eleven printable ASCII characters. | [Read a single request](../start/computer-to-c/growing/04-accept-photo.md). |
| Number in use | Find the existing photograph with that number. | [Compare its caption](../start/computer-to-c/growing/03-same-number.md). |
| Line 6, repeated number | Include the heading when you count file lines. | [Compare the last two rows](../start/computer-to-c/growing/19-keep-open.md). |
| Cannot create a new copy | The name may be occupied or the folder may be unavailable. | [Choose an unused name](../simple-steps/check-the-growing-guide.md). |
| Keep this copy aside | The write, close, reopen or comparison failed. | Keep both originals. [Read the output check](../start/computer-to-c/growing/24-handover-guide.md) before you try a new output name. |

## Which number am I looking at?

Picture 21 keeps its number when it moves. Page four is the fourth photograph. In the array that page is index 3. In the CSV exercise it is line 5 because the heading takes one line.

## What does the reader accept?

Use `id,title` as the heading with no byte order mark. Use a unique decimal ID from 1 through 999 without leading zeroes. Give each picture one physical line. The reader accepts a plain title or a quoted title. Quote a title that includes a comma and double any internal quotation marks. Use printable ASCII, one to eleven characters after unquoting, with no leading or trailing space. This small format excludes multiline fields.

## How do I get the original back?

If you changed a practice file, copy its listing from [the setup page](../start/computer-to-c/growing/00-files.md) into a fresh folder. Keep earlier proofs separately. The examples never need to overwrite an existing proof.

[Return to the course](../start/computer-to-c/growing/index.md)

-->
