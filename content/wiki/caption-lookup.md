<!--
Umicom Bits2Banking
File: content/wiki/caption-lookup.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the string and keyword programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [call-index.h](../labs/native/score-series/call-index.h) · [call-index.c](../labs/native/score-series/call-index.c) | Take the three calls in the average program and sort a copy by name and call number. |
| [name-range.h](../labs/native/score-series/name-range.h) · [name-range.c](../labs/native/score-series/name-range.c) | Use the lower and upper boundaries to count matches and identify a position when the name is absent. |
| [io-names.h](../labs/native/score-series/io-names.h) · [io-names.c](../labs/native/score-series/io-names.c) | Keep the nine standard I/O names in one place. Read the branch of matches that corresponds to each kind of search. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | Check the line status before using the text. A rejected long line is consumed in full so the next request can start cleanly. |
| [c-words.h](../labs/native/score-series/c-words.h) · [c-words.c](../labs/native/score-series/c-words.c) | Read the tables in ASCII order. Both arrays have explicit lengths so a separate source file can calculate their sizes. |
| [additions.h](../labs/native/score-series/additions.h) · [additions.c](../labs/native/score-series/additions.c) | Check each name against both editions and the entries already read. Keep the previous selection until the complete file has been accepted. |
| [word-lines.h](../labs/native/score-series/word-lines.h) · [word-lines.c](../labs/native/score-series/word-lines.c) | Keep all six keyword occurrences in their original order. Sort a copy before grouping the line numbers by keyword. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [244. Find where a missing name belongs](../start/computer-to-c/lookup/01-missing-position.md) | `gcc -std=c17 -Wall -Wextra missing-name.c call-index.c name-range.c -o missing-name` |
| [245. Check empty and single-element searches](../start/computer-to-c/lookup/02-empty-guide.md) | `gcc -std=c17 -Wall -Wextra search-limits.c call-index.c name-range.c -o search-limits` |
| [246. Compare uppercase and lowercase letters](../start/computer-to-c/lookup/03-capital-letter.md) | `gcc -std=c17 -Wall -Wextra exact-case.c -o exact-case` |
| [247. Make a separate lowercase search key](../start/computer-to-c/lookup/04-same-key.md) | `gcc -std=c17 -Wall -Wextra lower-key.c io-names.c -o lower-key` |
| [248. Sort names using the comparison key](../start/computer-to-c/lookup/05-sort-the-keys.md) | `gcc -std=c17 -Wall -Wextra sort-keys.c io-names.c -o sort-keys` |
| [249. Look up one standard I/O function](../start/computer-to-c/lookup/06-desk-matches.md) | `gcc -std=c17 -Wall -Wextra lookup-io.c io-names.c -o lookup-io` |
| [250. Count names and calls separately](../start/computer-to-c/lookup/07-desk-repeats.md) | `gcc -std=c17 -Wall -Wextra count-uses.c call-index.c io-names.c -o count-uses` |
| [251. Find names that begin with the same letters](../start/computer-to-c/lookup/08-desk-prefix.md) | `gcc -std=c17 -Wall -Wextra starts-with.c io-names.c -o starts-with` |
| [252. Find text anywhere in a function name](../start/computer-to-c/lookup/09-part-of-caption.md) | `gcc -std=c17 -Wall -Wextra contains-name.c io-names.c -o contains-name` |
| [253. Read one search term from the keyboard](../start/computer-to-c/lookup/10-read-caption.md) | `gcc -std=c17 -Wall -Wextra read-io.c io-names.c bounded.c -o read-io` |
| [254. Ask again after an unsuccessful search](../start/computer-to-c/lookup/11-try-another.md) | `gcc -std=c17 -Wall -Wextra retry-io.c io-names.c bounded.c -o retry-io` |
| [255. Compare three ways to look up a name](../start/computer-to-c/lookup/12-reception-search.md) | `gcc -std=c17 -Wall -Wextra search-io.c io-names.c -o search-io` |
| [256. Compare the C99 and C11 keyword lists](../start/computer-to-c/lookup/15-count-editions.md) | `gcc -std=c17 -Wall -Wextra keyword-totals.c c-words.c -o keyword-totals` |
| [257. Look up the same keyword in two editions](../start/computer-to-c/lookup/16-follow-the-id.md) | `gcc -std=c17 -Wall -Wextra locate-int.c c-words.c -o locate-int` |
| [258. Check that every keyword is in order](../start/computer-to-c/lookup/17-order-the-ids.md) | `gcc -std=c17 -Wall -Wextra word-order.c c-words.c -o word-order` |
| [259. Identify the seven C11 additions](../start/computer-to-c/lookup/18-compare-piles.md) | `gcc -std=c17 -Wall -Wextra new-keywords.c c-words.c -o new-keywords` |
| [260. Choose a keyword at the command line](../start/computer-to-c/lookup/19-change-edition.md) | `gcc -std=c17 -Wall -Wextra lookup-edition.c c-words.c -o lookup-edition` |
| [261. Keep the complete list after a short read](../start/computer-to-c/lookup/20-keep-working-guide.md) | `gcc -std=c17 -Wall -Wextra retain-words.c c-words.c bounded.c additions.c -o retain-words` |
| [262. Report the first incorrect line](../start/computer-to-c/lookup/22-read-the-refusal.md) | `gcc -std=c17 -Wall -Wextra word-error.c c-words.c bounded.c additions.c -o word-error` |
| [263. Report both occurrences of a repeated word](../start/computer-to-c/lookup/23-remember-a-line.md) | `gcc -std=c17 -Wall -Wextra repeated-word.c c-words.c bounded.c additions.c -o repeated-word` |
| [264. Check a correction against the reference list](../start/computer-to-c/lookup/24-check-the-labels.md) | `gcc -std=c17 -Wall -Wextra missing-word.c c-words.c bounded.c additions.c -o missing-word` |
| [265. Keep the line number when sorting words](../start/computer-to-c/lookup/25-keep-id-and-page.md) | `gcc -std=c17 -Wall -Wextra sort-words.c c-words.c bounded.c additions.c -o sort-words` |
| [266. Compare line numbers in two files](../start/computer-to-c/lookup/26-pair-the-pages.md) | `gcc -std=c17 -Wall -Wextra line-changes.c c-words.c bounded.c additions.c -o line-changes` |
| [267. Choose a file and keyword when running the program](../start/computer-to-c/lookup/27-answer-the-printer.md) | `gcc -std=c17 -Wall -Wextra query-word.c c-words.c bounded.c additions.c -o query-word` |
| [268. Mark the keywords in the average program](../start/computer-to-c/lookup/29-choose-a-heading.md) | `gcc -std=c17 -Wall -Wextra keyword-use.c word-lines.c -o keyword-use` |
| [269. Group the lines for each keyword](../start/computer-to-c/lookup/30-print-the-gaps.md) | `gcc -std=c17 -Wall -Wextra keyword-index.c word-lines.c -o keyword-index` |
| [270. Combine consecutive line numbers](../start/computer-to-c/lookup/31-consecutive-pages.md) | `gcc -std=c17 -Wall -Wextra line-ranges.c word-lines.c -o line-ranges` |
| [271. Write the keyword index to a new file](../start/computer-to-c/lookup/32-save-an-index.md) | `gcc -std=c17 -Wall -Wextra write-lines.c word-lines.c -o write-lines` |
| [272. Compare the saved index with the expected lines](../start/computer-to-c/lookup/33-check-an-index.md) | `gcc -std=c17 -Wall -Wextra verify-lines.c bounded.c -o verify-lines` |

[All string and keyword lessons](../start/computer-to-c/lookup/index.md)

<!-- The original description is retained with the earlier lesson below.

Explain how to interpret and check the captions, offsets and input messages at the reception desk.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Caption search reference

| What you see | Meaning | What to check |
| --- | --- | --- |
| `4  17  Lift` | Printed page 4, photograph 17, original title Lift | Give the visitor the first number |
| `[3, 3)` | Both marks meet before position 3 | There are no matching slips |
| `offset 4` | Four bytes come before the first matching byte | Count spaces too |
| `Check the caption` | The desk rejected the input | Use 1 to 11 printable ASCII characters with no space at either end |
| `No matching page` | A valid request has no complete match in this edition | Check the edition or try the prefix exercise |
| `Check the guide and available memory` | The file or the index could not be prepared | Check the current directory, header, unique IDs and titles before retrying |
| `Desk closed` | The guide was released | An earlier input error still means the run failed |

## Why did I get another order?

The index uses lower-case titles, then printed page numbers. The search anywhere in a caption walks the original pages. Two valid reports can therefore list their answers in a different order. For one exact key the index lists its matching pages from first to last.

## What stays open?

The program keeps the loaded data in memory. The file reader closes the input file after reading. Restart the desk for a new edition. Do not keep yesterday’s index beside a revised guide.

[Compare three searches](../simple-steps/three-caption-requests.md) · [Take two calls](../simple-steps/take-two-calls.md) · [Course](../start/computer-to-c/lookup/index.md)

-->
